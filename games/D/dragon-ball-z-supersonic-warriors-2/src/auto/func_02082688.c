/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02081888();                            /* extern */
M2C_UNK func_02081bb8();                            /* extern */
M2C_UNK func_02081c0c();                            /* extern */
M2C_UNK func_02081cb4();                            /* extern */
M2C_UNK func_02081d5c();                            /* extern */
s32 func_02081db0();                                /* extern */
M2C_UNK func_020a4cc0(M2C_UNK);                     /* extern */
M2C_UNK func_020a550c(M2C_UNK);                     /* extern */
M2C_UNK func_020a5614(M2C_UNK);                     /* extern */

s32 func_02082688(void) {
    if (func_02081db0() == 0) {
        return 0;
    }
    func_020a5614(4);
    func_020a550c(0x80);
    func_020a4cc0(0);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x100;
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & 0x43) | 4;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & 0x43) | 0x208;
    *(u16 *) 0x0400100C = (*(u16 *) 0x0400100C & 0x43) | 0x410;
    *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & 0x43) | 0x614;
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | 3;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | 2;
    *(u16 *) 0x0400100C = (*(u16 *) 0x0400100C & ~3) | 1;
    *(u16 *) 0x0400100E &= ~3;
    func_02081888();
    func_02081d5c();
    func_02081cb4();
    func_02081c0c();
    func_02081bb8();
    return 1;
}
