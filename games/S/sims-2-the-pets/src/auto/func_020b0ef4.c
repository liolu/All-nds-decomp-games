/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0203e578();                            /* extern */
M2C_UNK func_020b446c();                      /* extern */
M2C_UNK func_020b44c0();                      /* extern */
M2C_UNK func_020d2d48();                    /* extern */
s32 func_020d31f8();                                /* extern */
s32 func_020d3208();                                /* extern */

void func_020b0ef4(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r4 != 0) {
        func_020d2d48(func_020d3208(), temp_r4);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r4_2 != 0) {
        func_020d2d48(func_020d31f8(), temp_r4_2);
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    func_020b44c0(arg0 + 0x18);
    func_020b446c(arg0 + 0x18);
    func_0203e578();
}
