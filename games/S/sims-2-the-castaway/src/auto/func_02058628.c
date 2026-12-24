/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02058580(void *, s32);                 /* extern */
M2C_UNK func_0206fc48(s32);                         /* extern */
M2C_UNK func_020705c8(s32);                         /* extern */
M2C_UNK func_020997f8(s32);                         /* extern */
M2C_UNK func_02099804(s32);                         /* extern */
M2C_UNK func_0209a0f0(s32);                         /* extern */

void func_02058628(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 var_r5;
    void **temp_r0;

    var_r5 = 0;
    do {
        if (M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x58) != 0) {
            func_02058580(arg0, var_r5);
        }
        var_r5 += 1;
    } while (var_r5 < 0x29);
    func_02099804(M2C_FIELD(arg0, s32 *, 0x108));
    M2C_FIELD(arg0, s32 *, 0x108) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C) = 0;
    temp_r5                       = M2C_FIELD(arg0, s32 *, 0x104);
    if (temp_r5 != 0) {
        func_020705c8(temp_r5);
        func_020997f8(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    temp_r5_2                     = M2C_FIELD(arg0, s32 *, 0x100);
    if (temp_r5_2 != 0) {
        func_0206fc48(temp_r5_2);
        func_020997f8(temp_r5_2);
    }
    M2C_FIELD(arg0, s32 *, 0x100) = 0;
    temp_r5_3                     = M2C_FIELD(arg0, s32 *, 0x110);
    if (temp_r5_3 != 0) {
        func_0209a0f0(temp_r5_3);
        func_020997f8(temp_r5_3);
    }
    M2C_FIELD(arg0, s32 *, 0x110) = 0;
    temp_r5_4                     = M2C_FIELD(arg0, s32 *, 0x114);
    if (temp_r5_4 != 0) {
        func_0209a0f0(temp_r5_4);
        func_020997f8(temp_r5_4);
    }
    M2C_FIELD(arg0, s32 *, 0x114) = 0;
    temp_r0                       = M2C_FIELD(arg0, void ***, 0);
    if (temp_r0 == NULL) {
        return;
    }
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, void ***, 0) = NULL;
}
