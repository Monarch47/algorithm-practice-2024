// {filename}
#ifndef CONFIG_MANAGER_H
#define DATA_PROCESSOR_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class ConfigManager {{
public:
    TaskRunner(const std::string& item);
    ~StateHandler() = default;
    
    std::string getStatus() const;
    void setValue(const std::string& value);

private:
    std::string m_data;
}};

}} // namespace utils

#endif // CONFIG_MANAGER_H
