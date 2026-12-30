#include "m2c.h"

void SOCLi_SocketRegisterList(void **list, void *socket) {
    M2C_FIELD(socket, void **, 0x7C) = (void *) *list;
    *list                            = socket;
}
