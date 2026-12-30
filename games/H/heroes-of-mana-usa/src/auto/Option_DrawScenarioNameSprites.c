#include "m2c.h"

M2C_UNK Option_MakeTextKey(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK Option_DrawSkanaTextToObj(M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *, M2C_UNK *, s32); /* extern */
extern M2C_UNK data_ov115_020e9550;

void Option_DrawScenarioNameSprites(M2C_UNK arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 sp14[20];
    s32 var_r5;

    var_r5 = arg2;
    Option_MakeTextKey(sp14, 0xD);
    if (var_r5 >= 0xC8) {
        var_r5 -= 0xC8;
    }
    Option_DrawSkanaTextToObj(4, arg0, arg1, var_r5, arg3, arg4, sp14, &data_ov115_020e9550, 0x10);
}
