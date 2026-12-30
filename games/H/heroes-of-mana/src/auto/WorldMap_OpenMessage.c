#include "m2c.h"

M2C_UNK WorldMap_InitMessageStyle(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK WorldMap_SetupMessageWindow(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, M2C_UNK *, s32, s32, s32); /* extern */

void WorldMap_OpenMessage(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 sp18[20];

    WorldMap_InitMessageStyle(sp18, 3);
    WorldMap_SetupMessageWindow(4, arg0, arg1, arg2, arg3, arg4, sp18, 0, 0, arg5);
}
