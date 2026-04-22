#pragma once

class IRepository {
public:
    virtual void save() = 0;
    virtual void load() = 0;
    virtual ~IRepository() {}
};