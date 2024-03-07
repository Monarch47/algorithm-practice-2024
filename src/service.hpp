// {filename}
#ifndef CACHE_SERVICE_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class CacheService {{
public:
    CacheService(const std::string& value);
    ~ConfigManager() = default;
    
    std::string getStatus() const;
    void setStatus(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace data

#endif // CACHE_SERVICE_H
