#include "m2c.h"

s32 SOCLi_SocketUnregisterList(s32 *, s32);
extern M2C_UNK sSocketTrashList;

void SOCLi_SocketUnregisterTrash(s32 socket) {
    SOCLi_SocketUnregisterList(&sSocketTrashList, socket);
}
