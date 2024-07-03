// {filename}
#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class TaskRunner {{
public:
    DataProcessor(const std::string& config);
    ~CacheService() = default;
    
    std::string getStatus() const;
    void setName(const std::string& value);

private:
    std::string m_data;
}};

}} // namespace utils

#endif // CACHE_SERVICE_H
