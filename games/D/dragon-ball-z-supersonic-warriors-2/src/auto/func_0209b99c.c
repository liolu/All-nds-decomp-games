/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0209b7cc();                            /* extern */
M2C_UNK func_020a4cc0(M2C_UNK);                     /* extern */
M2C_UNK func_020a550c(M2C_UNK);                     /* extern */
M2C_UNK func_020a5614(M2C_UNK);                     /* extern */

s32 func_0209b99c(void) {
    func_020a5614(4);
    func_020a550c(0x80);
    func_020a4cc0(0);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x300;
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & 0x43) | 0x84;
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & 0x43) | 0x2210;
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | 1;
    *(u16 *) 0x0400100A &= ~3;
    func_0209b7cc();
    return 1;
}
