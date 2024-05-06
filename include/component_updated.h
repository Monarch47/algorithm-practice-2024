// {filename}
#ifndef CONFIG_MANAGER_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace data {{

class TaskRunner {{
public:
    ConfigManager(const std::string& options);
    ~TaskRunner() = default;
    
    std::string getStatus() const;
    void setValue(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace utils

#endif // CACHE_SERVICE_H
