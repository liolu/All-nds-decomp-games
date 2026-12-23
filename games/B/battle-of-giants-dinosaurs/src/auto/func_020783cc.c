/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207764c();                            /* extern */

void func_020783cc(void *arg0) {
    u32 temp_r1;

    temp_r1 = (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 8), u8 *, 0x28) << 0x1F) >> 0x1F;
    switch (temp_r1) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0xC) = 0x06000000;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0xC) = 0x06200000;
            break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0207764c();
    }
}
