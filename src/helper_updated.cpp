// {filename}
#ifndef CACHE_SERVICE_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace services {{

class ConfigManager {{
public:
    CacheService(const std::string& input);
    ~TaskRunner() = default;
    
    std::string getName() const;
    void setValue(const std::string& value);

private:
    std::string m_config;
}};

}} // namespace utils

#endif // DATA_PROCESSOR_H
