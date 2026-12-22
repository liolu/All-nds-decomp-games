/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_020067a8();             /* extern */
void *func_02011440();                              /* extern */
s32 func_020114b4();       /* extern */

s32 func_02011bb0(void) {
    s32 var_r5;
    u16 temp_r5;
    void *temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r4;

    temp_r4 = func_02011440();
    if (func_020114b4(2, 7, 8) != 0) {
        return 0;
    }
    func_020067a8(M2C_FIELD(temp_r4, void **, 4) + 0xC, 4);
    temp_r1 = M2C_FIELD(temp_r4, void **, 4);
    if (M2C_FIELD(temp_r1, s32 *, 0xC) == 1) {
        return 0;
    }
    func_020067a8(temp_r1 + 0x188, 2);
    temp_r1_2 = M2C_FIELD(temp_r4, void **, 4);
    if (M2C_FIELD(temp_r1_2, u16 *, 0x188) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_020067a8(temp_r1_2 + 0x3E, 2);
    temp_r0 = M2C_FIELD(temp_r4, void **, 4);
    temp_r5 = M2C_FIELD(temp_r0, u16 *, 0x3E);
    if (var_r5 != 1) {
        return ((temp_r5 + 0x51) & ~0x1F) * 2;
    }
    func_020067a8(temp_r0 + 0xF8, 2);
    return ((((temp_r5 + 0xC) * M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0xF8)) + 0x29) & ~0x1F) * 2;
}
