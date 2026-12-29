#include "forge/log.h"
#include <map>

namespace internal {
std::map<std::string, std::string>
ParseArgs(const std::vector<std::string> &args) {
  std::map<std::string, std::string> parsed_args;
  for (const auto &arg : args) {
    auto pos = arg.find('=');
    if (pos != std::string::npos) {
      parsed_args[arg.substr(0, pos)] = arg.substr(pos + 1);
    } else {
      parsed_args[arg] = "";
    }
  }
  return parsed_args;
}
} // namespace internal

int main(int argc, char **argv) {
  forge::log_info("Running Forge (" + std::string(BUILD_DATE) + ")");
  std::vector<std::string> args(argv, argv + argc);

  // remove first arg because its the program name, not an argument
  args.erase(args.begin());

  auto parsed_args = internal::ParseArgs(args);
  if (parsed_args.find("--log-level") != parsed_args.end()) {
    forge::set_log_level(parsed_args.at("--log-level"));
  }
  forge::log_info("Called with arguments: ");
  forge::log_table(parsed_args);

  forge::log_info("Terminating.");
  return 0;
}
