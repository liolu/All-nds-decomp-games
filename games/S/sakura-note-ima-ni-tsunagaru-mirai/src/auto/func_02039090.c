/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0203634c(); /* extern */
s32 func_02038648(void *a, s32 b, s32 c, s32 d, s32 e); /* extern */
s32 func_02039060(); /* extern */
extern M2C_UNK data_021ba59c;

void func_02039090(void *arg0) {
    s32 temp_r7;
    s32 var_r8;
    s32 var_r9;
    s32 temp_r0;
    s16 temp_r3;

    M2C_FIELD(arg0, s32 *, 0x148) = func_02039060(arg0, 0);
    if (M2C_FIELD(arg0, s32 *, 0x148) == -1) {
        return;
    }

    temp_r7 = func_0203634c(&data_021ba59c, M2C_FIELD(arg0, s32 *, 0x148), (u8 *) arg0 + 0x1B4, 0);
    var_r8 = 0;
    var_r9 = 0;
    do {
        temp_r3 = *(s16 *) ((u8 *) temp_r7 + (var_r8 * 2));
        if (temp_r3 == -3) {
            return;
        }
        func_02038648(arg0, M2C_FIELD(arg0, s32 *, 0x20), 0, temp_r3, var_r9);
        var_r8 += 1;
        var_r9 += 8;
    } while (var_r8 < 16);
}
