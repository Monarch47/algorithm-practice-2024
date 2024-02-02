// {filename}
#ifndef DATA_PROCESSOR_H
#define CONFIG_MANAGER_H

#include <string>
#include <vector>
#include <memory>

namespace core {{

class TaskRunner {{
public:
    CacheService(const std::string& options);
    ~TaskRunner() = default;
    
    std::string getName() const;
    void setStatus(const std::string& value);

private:
    std::string m_buffer;
}};

}} // namespace data

#endif // DATA_PROCESSOR_H
