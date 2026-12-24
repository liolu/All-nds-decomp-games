/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0201269c(M2C_UNK);                     /* extern */
M2C_UNK func_02021214(void *, M2C_UNK);             /* extern */

void func_02033fa8(void *arg0) {
    func_0201269c(9);
    M2C_FIELD(arg0, u8 *, 0x1D)   = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
    M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
    func_02021214(arg0, 1);
}
