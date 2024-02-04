// {filename}
#ifndef CACHE_SERVICE_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace utils {{

class TaskRunner {{
public:
    TaskRunner(const std::string& item);
    ~CacheService() = default;
    
    std::string getStatus() const;
    void setStatus(const std::string& value);

private:
    std::string m_config;
}};

}} // namespace utils

#endif // DATA_PROCESSOR_H
