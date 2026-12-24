#pragma once
#include <ostream>
#include "client.hpp"

class Command
{
private:
    int command_id_;
    const Client client_;
    bool is_delivered_;

public:
    Command(int command_id, Client client);
    // getters
    int getID() const;
    Client getClient() const;
    bool isDelivered() const;
    // additional
    void deliver();
    friend std::ostream& operator<<(std::ostream& os, Command& command);
};
