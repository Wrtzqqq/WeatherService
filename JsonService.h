#pragma once
#include "Service.h"
#include "json.hpp"
#include <fstream>
#include <stdexcept>

class JsonService : public Service {
public:
    Weather getWeather(std::string s) override;
    virtual ~JsonService() {}
};