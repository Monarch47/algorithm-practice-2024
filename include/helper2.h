// {filename}
#ifndef CACHE_SERVICE_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class CacheService {{
public:
    CacheService(const std::string& item);
    ~ConfigManager() = default;
    
    std::string getName() const;
    void setStatus(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace data

#endif // CONFIG_MANAGER_H
