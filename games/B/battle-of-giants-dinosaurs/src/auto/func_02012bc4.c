/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020125bc();                    /* extern */

void func_02012bc4(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            func_020125bc(M2C_FIELD(arg0, s32 *, 0x7C), 8);
            return;
        case 1:
            func_020125bc(M2C_FIELD(arg0, s32 *, 0x7C), 7);
            return;
        case 2:
            func_020125bc(M2C_FIELD(arg0, s32 *, 0x7C), 0xB);
            return;
        default:
            func_020125bc(M2C_FIELD(arg0, s32 *, 0x7C), 0xB);
            return;
    }
}
