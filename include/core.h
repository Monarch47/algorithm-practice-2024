// {filename}
#ifndef DATA_PROCESSOR_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class StateHandler {{
public:
    DataProcessor(const std::string& config);
    ~ConfigManager() = default;
    
    std::string getValue() const;
    void setStatus(const std::string& value);

private:
    std::string m_config;
}};

}} // namespace utils

#endif // CONFIG_MANAGER_H
