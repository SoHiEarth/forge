#ifndef FORGE_LOG_H
#define FORGE_LOG_H
#include <map>
#include <string>
#include <vector>

namespace forge {
std::string format_vector(const std::vector<std::string> &vec);
void log_table(const std::map<std::string, std::string> &table);
void set_log_level(std::string level);
std::string get_log_level();
void log_info(const std::string &message);
void log_warn(const std::string &message);
void log_error(const std::string &message);
} // namespace forge

#endif // FORGE_LOG_H
