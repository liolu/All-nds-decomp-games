/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204eb40();
extern M2C_UNK data_020b8aa0;

void func_02062874(void) {
    s32 var_r0;
    s32 var_r1;
    u8 *p;

    func_0204eb40(*(s32 *) &data_020b8aa0, 0);
    p                    = *(u8 **) &data_020b8aa0;
    var_r0               = -1;
    *(s8 *) (p + 0x104)  = (s8) var_r0;
    var_r1               = var_r0;
    *(s16 *) (p + 0x102) = *(s8 *) (p + 0x104);
    *(s16 *) (p + 0x100) = *(s16 *) (p + 0x102);
    *(s8 *) (p + 0x105)  = 0;
    if ((*(volatile u16 *) 0x04000060 & 0x2000) != 0) {
        *(volatile u16 *) 0x04000060 |= 0x2000;
    } else {
        var_r0 = *(volatile u16 *) 0x04000604;
        var_r1 = *(volatile u16 *) 0x04000606;
    }
    *(s16 *) (*(u8 **) &data_020b8aa0 + 0x100) = (s16) var_r0;
    *(s16 *) (*(u8 **) &data_020b8aa0 + 0x102) = (s16) var_r1;
}
