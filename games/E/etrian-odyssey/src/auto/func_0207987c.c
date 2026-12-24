/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
#include "m2c.h"

s32 func_02039438(u8);                              /* extern */
M2C_UNK func_0204b170(s32, M2C_UNK, M2C_UNK, M2C_UNK, s16 *); /* extern */
s16 *func_0204bbf0(s16 *, s32);                     /* extern */
M2C_UNK func_0204bdb0(M2C_UNK);                     /* extern */

void func_0207987c(void *arg0) {
    u8 sp4[112];
    s16 *var_r4;
    s32 var_r5;
    s8 temp_r0;

    var_r4 = sp4;
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x10C) > 0) {
    loop_2:
        if ((s32) M2C_FIELD(arg0, u8 *, 0x104) > var_r5) {
            temp_r0 = M2C_FIELD((arg0 + (var_r5 + M2C_FIELD(arg0, s32 *, 0x60))), s8 *, 0x74);
            if (temp_r0 != -1) {
                var_r4 = func_0204bbf0(var_r4, func_02039438((u8) temp_r0) + 0x34);
            }
            if ((s32) M2C_FIELD(arg0, u8 *, 0x104) > (s32) (var_r5 + M2C_FIELD(arg0, s32 *, 0x60))) {
                var_r5 += 1;
                if (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x10C)) {
                    goto loop_2;
                }
            }
        }
    }
    *var_r4 = 0;
    func_0204bdb0(2);
    func_0204b170(M2C_FIELD(arg0, s32 *, 0x54), -1, 1, 0, sp4);
}
