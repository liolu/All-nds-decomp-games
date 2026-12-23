/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02056470();                 /* extern */
void *func_0205ad0c();                              /* extern */
s32 func_0205ad5c();                   /* extern */

s32 func_0205b1a4(void) {
    s32 var_r6;
    u16 temp_r4;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r5;

    temp_r5 = func_0205ad0c();
    if (func_0205ad5c(2, 7, 8) != 0) {
        return 0;
    }
    func_02056470(M2C_FIELD(temp_r5, void **, 4) + 0xC, 4);
    temp_r1 = M2C_FIELD(temp_r5, void **, 4);
    if (M2C_FIELD(temp_r1, s32 *, 0xC) == 1) {
        return 0;
    }
    func_02056470(temp_r1 + 0x188, 2);
    temp_r0 = M2C_FIELD(temp_r5, void **, 4);
    if (M2C_FIELD(temp_r0, u16 *, 0x188) == 0) {
        var_r6 = 1;
    } else {
        var_r6 = 0;
    }
    func_02056470(temp_r0 + 0x3E, 2);
    temp_r0_2 = M2C_FIELD(temp_r5, void **, 4);
    temp_r4   = M2C_FIELD(temp_r0_2, u16 *, 0x3E);
    if (var_r6 == 1) {
        func_02056470(temp_r0_2 + 0xF8, 2);
        return ((((temp_r4 + 0xC) * M2C_FIELD(M2C_FIELD(temp_r5, void **, 4), u16 *, 0xF8)) + 0x29) & ~0x1F) * 2;
    }
    return ((temp_r4 + 0x51) & ~0x1F) * 2;
}
