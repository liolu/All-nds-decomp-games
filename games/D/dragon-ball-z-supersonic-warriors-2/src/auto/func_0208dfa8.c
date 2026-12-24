/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0208dda4();                            /* extern */
M2C_UNK func_020a4c94(s32, M2C_UNK);                /* extern */
M2C_UNK func_020a4cc0(M2C_UNK);                     /* extern */
M2C_UNK func_020a5614(M2C_UNK);                     /* extern */

s32 func_0208dfa8(void) {
    func_020a5614(0x180);
    func_020a4cc0(0);
    *(s32 *) 0x04001000 = (*(s32 *) 0x04001000 & ~0x1F00) | 0x100;
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & 0x43) | 4;
    func_0208dda4();
    func_020a4c94(0x0400106C, -0x10);
    return 1;
}
