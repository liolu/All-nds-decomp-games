#include "m2c.h"

s32 SOCLi_SocketRegisterList(s32 *, s32);
extern M2C_UNK sSocketList;

void SOCLi_SocketRegister(s32 socket) {
    SOCLi_SocketRegisterList(&sSocketList, socket);
}
