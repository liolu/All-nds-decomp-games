#include "m2c.h"

M2C_UNK Wifi_DrawSpriteNumber(s32, s32, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK Wifi_DrawSprite(s32, M2C_UNK, s32, s32); /* extern */

void Wifi_DrawPlayTime(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 var_r8;

    if ((arg2 == 0) && (arg3 == 0) && (arg4 == 0)) {
        if (arg5 == 0xF) {
            var_r8 = 0x9C;
        } else {
            var_r8 = 0x9D;
        }
        Wifi_DrawSprite(arg0, arg1, var_r8, arg6);
        Wifi_DrawSprite(arg0 + 8, arg1, var_r8, arg6);
        Wifi_DrawSprite(arg0 + 0x10, arg1, arg5 + 0xA, arg6);
        Wifi_DrawSprite(arg0 + 0x16, arg1, var_r8, arg6);
        Wifi_DrawSprite(arg0 + 0x1E, arg1, var_r8, arg6);
        Wifi_DrawSprite(arg0 + 0x26, arg1, arg5 + 0xA, arg6);
        Wifi_DrawSprite(arg0 + 0x2C, arg1, var_r8, arg6);
        Wifi_DrawSprite(arg0 + 0x34, arg1, var_r8, arg6);
        return;
    }
    Wifi_DrawSpriteNumber(arg2, arg0, arg1, 2, 0, arg6, arg5);
    Wifi_DrawSprite(arg0 + 0x10, arg1, arg5 + 0xA, arg6);
    Wifi_DrawSpriteNumber(arg3, arg0 + 0x16, arg1, 2, 0, arg6, arg5);
    Wifi_DrawSprite(arg0 + 0x26, arg1, arg5 + 0xA, arg6);
    Wifi_DrawSpriteNumber(arg4, arg0 + 0x2C, arg1, 2, 0, arg6, arg5);
}
