// {filename}
#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class CacheService {{
public:
    TaskRunner(const std::string& item);
    ~ConfigManager() = default;
    
    std::string getName() const;
    void setValue(const std::string& value);

private:
    std::string m_data;
}};

}} // namespace utils

#endif // CONFIG_MANAGER_H
