/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_020076f0();                /* extern */
u8 func_0200817c();                              /* extern */
extern M2C_UNK data_020b2034;

void func_0202a064(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r6;

    M2C_FIELD(arg0, s32 *, 0x3C) = arg1;
    var_r6                       = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x48) <= 0) {
        return;
    }
    do {
        temp_r5 = M2C_FIELD((arg0 + var_r6), u8 *, 0x4C);
        temp_r0 = func_0200817c(M2C_FIELD(arg0, s32 *, 0x3C) +
                                M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020b2034 + (temp_r5 * 8))), s32 *, 4));
        func_020076f0(1 << temp_r5, (u8) temp_r0, (s32) temp_r0 >> 8);
        var_r6 += 1;
    } while (var_r6 < (s32) M2C_FIELD(arg0, s32 *, 0x48));
}
