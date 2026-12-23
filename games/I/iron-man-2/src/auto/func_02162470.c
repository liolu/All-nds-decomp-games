/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02161fd4();                 /* extern */
s32 func_02162078();                      /* extern */
s32 func_02162304();                        /* extern */
M2C_UNK func_0216241c();                            /* extern */
M2C_UNK func_02169ad0();                      /* extern */
s32 func_0216ae64();                                /* extern */
M2C_UNK func_0216ae78();                         /* extern */

void func_02162470(void *arg0) {
    s32 sp0;
    s32 temp_r7;

    temp_r7 = M2C_FIELD(arg0, s32 *, 8);
    sp0     = func_0216ae64();
    if (!(0x40 & M2C_FIELD(arg0, u32 *, 0xC))) {
        do {
            func_02169ad0(arg0 + 0x18);
        } while (!(M2C_FIELD(arg0, u32 *, 0xC) & 0x40));
    }
    func_0216ae78(sp0);
    func_02161fd4(arg0, func_02162078(arg0, (u8) ((u32) M2C_FIELD(arg0, u32 *, 0xC) >> 8)));
    if (func_02162304(temp_r7, 1) != 0) {
        func_0216241c();
    }
}
