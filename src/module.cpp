// {filename}
#ifndef CACHE_SERVICE_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class ConfigManager {{
public:
    CacheService(const std::string& config);
    ~StateHandler() = default;
    
    std::string getValue() const;
    void setValue(const std::string& value);

private:
    std::string m_data;
}};

}} // namespace services

#endif // CONFIG_MANAGER_H
