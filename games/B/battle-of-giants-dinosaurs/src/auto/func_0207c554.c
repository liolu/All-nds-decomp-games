/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207c5a4();                      /* extern */

void *func_0207c554(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 2) = arg1;
    M2C_FIELD(arg0, s8 *, 9) = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0xC)  = 0x04000050;
            M2C_FIELD(arg0, s32 *, 0x10) = 0x04000054;
            M2C_FIELD(arg0, s32 *, 0x14) = 0x0400004C;
            M2C_FIELD(arg0, s32 *, 0x18) = 0x04000052;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0x04000000;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0xC)  = 0x04001050;
            M2C_FIELD(arg0, s32 *, 0x10) = 0x04001054;
            M2C_FIELD(arg0, s32 *, 0x14) = 0x0400104C;
            M2C_FIELD(arg0, s32 *, 0x18) = 0x04001052;
            M2C_FIELD(arg0, s32 *, 0x1C) = 0x04001000;
            break;
    }
    func_0207c5a4(arg0);
    return arg0;
}
