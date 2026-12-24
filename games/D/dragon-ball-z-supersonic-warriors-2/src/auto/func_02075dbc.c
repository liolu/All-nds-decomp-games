/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02075898();                            /* extern */
s32 func_020758f0();                                /* extern */
M2C_UNK func_020a4cc0(M2C_UNK);                     /* extern */
M2C_UNK func_020a550c(M2C_UNK);                     /* extern */
M2C_UNK func_020a5614(M2C_UNK);                     /* extern */

s32 func_02075dbc(void) {
    if (func_020758f0() == 0) {
        return 0;
    }
    func_020a5614(4);
    func_020a550c(0x80);
    func_020a4cc0(0);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x300;
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & 0x43) | 4;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & 0x43) | 0x208;
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | 1;
    *(u16 *) 0x0400100A &= ~3;
    func_02075898();
    return 1;
}
