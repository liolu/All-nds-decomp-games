/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_020ca154(M2C_UNK, s32);                /* extern */
extern void *data_0215e5e4;

void func_020c9c34(s32 arg0, u32 arg1) {
    s32 var_r0;
    s32 var_r3;
    u16 temp_r6;
    u32 var_r1;

    var_r0 = arg0;
    var_r1 = arg1;
    if (var_r1 > 0x28U) {
        var_r1 = 0x28;
    }
    var_r3 = 0;
    do {
        if ((var_r0 >> var_r3) & 1) {
            temp_r6 = M2C_FIELD((data_0215e5e4 + (var_r3 * 0x10)), u16 *, 0x87C04);
            if ((temp_r6 != 0) && (M2C_FIELD(data_0215e5e4, u16 *, 0x87F00) != temp_r6)) {
                var_r0 = (s32) (u16) (var_r0 ^ (1 << var_r3));
            }
        }
        var_r3 += 1;
    } while (var_r3 < 0x10);
    func_020ca154(7, (var_r1 << 8) | (var_r0 << 0x10));
}
