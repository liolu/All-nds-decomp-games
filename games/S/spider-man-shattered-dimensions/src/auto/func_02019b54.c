/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK func_01ff8fc8;

void func_02019b54(void *arg0, s32 arg1, void *arg2) {
    s32 var_r1;
    u8 temp_r3;

    temp_r3                          = M2C_FIELD(arg2, u8 *, 0x17);
    M2C_FIELD(arg0, s32 *, 8)        = arg1;
    M2C_FIELD(arg0, u8 *, 0x19)      = temp_r3;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_01ff8fc8;
    var_r1                           = 0;
    if ((s32) temp_r3 > 0) {
        do {
            M2C_FIELD((arg0 + (var_r1 * 2)), s16 *, 0x1A) = (s16) (var_r1 | 0x100);
            var_r1 += 1;
        } while (var_r1 < (s32) M2C_FIELD(arg2, u8 *, 0x17));
    }
}
