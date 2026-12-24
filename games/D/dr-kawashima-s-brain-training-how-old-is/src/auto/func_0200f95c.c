/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200efcc();
s32 func_0200eeb4();
s32 func_02006184();
void func_0200f130();
s32 func_0200efdc();           /* extern */

s32 func_0200f95c(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;
    u16 temp_r0_2;
    void *temp_r2;

    temp_r4 = func_0200efcc();
    temp_r0 = func_0200eeb4(5, 7, 9, 8, 0xA, 0xB);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    temp_r2   = M2C_FIELD(temp_r4, void **, 4);
    temp_r0_2 = M2C_FIELD(temp_r2, u16 *, 0);
    if ((temp_r0_2 == 7) || (temp_r0_2 == 9)) {
        if (((u32) arg1 < 1U) || ((u32) arg1 > 0xFU)) {
            return 6;
        }
        func_02006184(temp_r2 + 0x17E, 2);
        if (!(M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), u16 *, 0x17E) & (1 << arg1))) {
            return 7;
        }
        goto block_11;
    }
    if (arg1 != 0) {
        return 6;
    }
block_11:
    func_0200f130(0xD, arg0);
    var_r0 = func_0200efdc(0xD, 1, 1 << arg1);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
