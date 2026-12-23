/* compiler: 2.0/sp1p5 -O2,p -thumb */
#include "m2c.h"

s32 func_0200c170();                        /* extern */
M2C_UNK func_02066290();              /* extern */
s32 func_0206ab28();                             /* extern */
extern M2C_UNK data_020ba0a0;

void func_0204f974(void *arg0) {
    s32 temp_r0_2;
    s32 var_r1;
    s32 var_r1_2;
    u8 *var_r2;
    u8 *var_r3;
    u8 temp_r0;

    var_r3 = arg0 + 0x410;
    var_r2 = arg0 + 0x490;
    var_r1 = 0x80;
    do {
        temp_r0 = *var_r3;
        var_r3 += 1;
        *var_r2 = temp_r0;
        var_r2 += 1;
        var_r1 -= 1;
    } while (var_r1 != 0);
    M2C_FIELD(arg0, u8 *, 3) = (u8) M2C_FIELD(arg0, u8 *, 0xB);
    temp_r0_2                = func_0206ab28(0xBC);
    var_r1_2                 = temp_r0_2;
    if (var_r1_2 != 0) {
        var_r1_2 = func_0200c170(temp_r0_2, M2C_FIELD(arg0, s32 *, 0xC));
    }
    func_02066290(&data_020ba0a0, var_r1_2);
}
