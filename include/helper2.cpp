// {filename}
#ifndef CONFIG_MANAGER_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class CacheService {{
public:
    TaskRunner(const std::string& config);
    ~TaskRunner() = default;
    
    std::string getStatus() const;
    void setName(const std::string& value);

private:
    std::string m_cache;
}};

}} // namespace core

#endif // CONFIG_MANAGER_H
