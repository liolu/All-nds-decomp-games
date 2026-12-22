/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005100();                      /* extern */
s32 func_02006f08();                                /* extern */
M2C_UNK func_02006f1c();                         /* extern */
M2C_UNK func_02008bc0();                      /* extern */
s32 func_0200903c();                 /* extern */
M2C_UNK func_020091e8();                            /* extern */

void func_02009b38(void *arg0, s32 arg1) {
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_r5, s32 *, 0xC) & 4) {
        temp_r4                         = func_02006f08();
        M2C_FIELD(temp_r5, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r5, s32 *, 0xC) | 8);
        M2C_FIELD(temp_r5, s32 *, 0x14) = arg1;
        func_02005100(temp_r5 + 0x18);
        func_02006f1c(temp_r4);
        return;
    }
    func_02008bc0(temp_r5);
    if (func_0200903c(arg0, 1) == 0) {
        return;
    }
    func_020091e8();
}
