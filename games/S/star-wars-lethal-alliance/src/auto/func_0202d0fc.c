/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff9508();                      /* extern */
M2C_UNK func_0200129c();                            /* extern */
s32 func_020035cc();                    /* extern */
s32 func_0202c390();                     /* extern */
extern M2C_UNK data_020db558;
extern s32 data_020ec368;

void *func_0202d0fc(void *arg0) {
    s32 temp_r2;
    s32 var_r0;
    u32 var_r3;

    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020db558;
    func_01ff9508(arg0 + 0x18);
    func_01ff9508(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s32 *, 0x130) = 0;
    M2C_FIELD(arg0, s32 *, 0x138) = 0;
    M2C_FIELD(arg0, s8 *, 0x13C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x13D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x13E)  = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x148) = 0;
    M2C_FIELD(arg0, s32 *, 0x160) = 0;
    M2C_FIELD(arg0, s32 *, 0xC)   = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 4);
    var_r0                        = func_020035cc(data_020ec368, 0x4C);
    if (var_r0 != 0) {
        var_r0 = func_0202c390(var_r0, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x134) = var_r0;
    var_r3                        = 0;
    M2C_FIELD(arg0, s32 *, 0x10)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14)  = 0;
    do {
        temp_r2                         = (var_r3 * 0x38) + (s32) arg0;
        M2C_FIELD(temp_r2, s32 *, 0x5C) = 0;
        M2C_FIELD(temp_r2, s32 *, 0x60) = 0;
        M2C_FIELD(temp_r2, s32 *, 0x74) = 0;
        var_r3 += 1;
        M2C_FIELD(temp_r2, s32 *, 0x90) = 0;
    } while (var_r3 < 3U);
    return arg0;
}
