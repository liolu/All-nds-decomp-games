/* compiler: 2.0/sp1p5 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_020286f8();                 /* extern */
M2C_UNK func_0202a064();    /* extern */

void func_0202a018(void *arg0, s32 arg1, s32 arg2) {
    u32 var_r4;
    void *temp_r0;
    void *temp_r6;

    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x60) = arg2;
    var_r4                       = 0;
    do {
        temp_r6                      = arg0 + (var_r4 * 4);
        temp_r0                      = M2C_FIELD(M2C_FIELD(temp_r6, void **, 0x5C), void **, 0x34);
        M2C_FIELD(temp_r0, u16 *, 4) = (u16) (0x300 | (M2C_FIELD(temp_r0, u16 *, 4) & 0xC0FF));
        func_020286f8(M2C_FIELD(temp_r6, void **, 0x5C), 0);
        func_0202a064(arg0 + 0x64 + (0x24 * var_r4), M2C_FIELD(temp_r6, void **, 0x5C) + 0x60, 1, 0);
        var_r4 += 1;
    } while (var_r4 < 2U);
}
