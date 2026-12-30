#include "m2c.h"

s32 SOCLi_SocketRegisterList(s32 *, s32);
extern M2C_UNK sSocketTrashList;

void SOCLi_SocketRegisterTrash(s32 socket) {
    SOCLi_SocketRegisterList(&sSocketTrashList, socket);
}
