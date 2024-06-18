// {filename}
#ifndef CACHE_SERVICE_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace utils {{

class TaskRunner {{
public:
    ConfigManager(const std::string& config);
    ~StateHandler() = default;
    
    std::string getName() const;
    void setName(const std::string& value);

private:
    std::string m_config;
}};

}} // namespace services

#endif // DATA_PROCESSOR_H
