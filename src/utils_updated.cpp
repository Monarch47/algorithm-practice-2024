// {filename}
#ifndef CONFIG_MANAGER_H
#define CACHE_SERVICE_H

#include <string>
#include <vector>
#include <memory>

namespace services {{

class StateHandler {{
public:
    CacheService(const std::string& input);
    ~TaskRunner() = default;
    
    std::string getValue() const;
    void setName(const std::string& value);

private:
    std::string m_state;
}};

}} // namespace core

#endif // DATA_PROCESSOR_H
