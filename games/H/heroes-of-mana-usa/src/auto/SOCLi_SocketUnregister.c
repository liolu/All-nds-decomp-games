#include "m2c.h"

s32 SOCLi_SocketUnregisterList(s32 *, s32);
extern M2C_UNK sSocketList;

void SOCLi_SocketUnregister(s32 socket) {
    SOCLi_SocketUnregisterList(&sSocketList, socket);
}
