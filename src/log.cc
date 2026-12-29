#include "forge/log.h"
#include <iostream>

namespace internal {
std::string log_level = "INFO";
}

std::string forge::format_vector(const std::vector<std::string> &vec) {
  std::string result;
  for (size_t i = 0; i < vec.size(); ++i) {
    result += "\"" + vec[i] + "\"";
    if (i < vec.size() - 1) {
      result += ", ";
    }
  }
  return "[ " + result + " ]";
}

void forge::log_table(const std::map<std::string, std::string> &table) {
  for (const auto &pair : table) {
    log_info("\t" + pair.first + "\t" + pair.second);
  }
}

void forge::set_log_level(std::string level) {
  if (level != "INFO" && level != "WARN" && level != "ERROR") {
    log_warn("Invalid log level: " + level + ". Defaulting to INFO.");
    internal::log_level = "INFO";
  } else {
    internal::log_level = level;
  }
}

std::string forge::get_log_level() { return internal::log_level; }

void forge::log_info(const std::string &message) {
  if (internal::log_level == "INFO") {
    std::cout << "[INFO] " << message << std::endl;
  }
}

void forge::log_warn(const std::string &message) {
  if (internal::log_level == "INFO" || internal::log_level == "WARN") {
    std::cout << "[WARN] " << message << std::endl;
  }
}

void forge::log_error(const std::string &message) {
  std::cerr << "[ERROR] " << message << std::endl;
}
