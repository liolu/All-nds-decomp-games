/* compiler: 2.0/sp2p2 -O4,s */
#include "m2c.h"

void func_ov002_020e7334();
s32 func_ov002_020e749c();
extern M2C_UNK data_020bcc00;

s32 func_ov002_020e55ac(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    u16 temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 *, 0x24);
    var_r4  = 0;
    switch ((s32) temp_r1) {                        /* irregular */
        case 0x63:
            M2C_FIELD(arg0, s32 *, 0x1C) = 9;
            var_r4                       = 1;
            break;
        case 0x0:
            M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), void **, 0x1C), s32 *, 0x820) = 0;
            func_ov002_020e7334(arg0, 0);
            M2C_FIELD(arg0, u16 *, 0x24) = 1U;
            break;
        case 0x1:
            M2C_FIELD(arg0, s16 *, 0x14C) = -6;
            M2C_FIELD(arg0, s16 *, 0x14E) = -0x40;
            M2C_FIELD(arg0, s16 *, 0x150) = 1;
            *(u16 *) 0x0400000E &= ~3;
            *(u16 *) 0x0400000A          = (*(u16 *) 0x0400000A & ~3) | 1;
            *(u16 *) 0x0400000C          = (*(u16 *) 0x0400000C & ~3) | 2;
            *(s32 *) 0x04000000          = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1900;
            *(u16 *) 0x04000050          = 0;
            M2C_FIELD(arg0, u16 *, 0x24) = 2U;
            break;
        case 0x2:
            if (func_ov002_020e749c(arg0, temp_r1, arg2, arg3) == 1) {
                M2C_FIELD(arg0, u16 *, 0x24) = 0x63U;
            }
            break;
    }
    return var_r4;
}
