#include "m2c.h"

s32 SOCLi_GetCtrlPipe(void *socket) {
    s32 pipe;

    pipe = M2C_FIELD(socket, s32 *, 0x64);
    if (pipe == 0) {
        pipe = M2C_FIELD(socket, s32 *, 0x68);
    }
    return pipe;
}
