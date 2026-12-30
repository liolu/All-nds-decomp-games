#include "m2c.h"

M2C_UNK Event_InitTextStyle(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK Event_RenderStringObj(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, M2C_UNK *, s32, s32); /* extern */

void Event_DrawSpeakerName(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    u8 sp14[20];

    Event_InitTextStyle(sp14, 0x11);
    Event_RenderStringObj(4, arg0, arg1, arg2, arg3, arg4, sp14, arg5, 8);
}
