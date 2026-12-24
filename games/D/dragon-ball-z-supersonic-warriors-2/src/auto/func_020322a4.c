/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02021214(void *, M2C_UNK);             /* extern */

void func_020322a4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
    M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
    func_02021214(arg0, 0x85);
    M2C_FIELD(arg1, s32 *, 0x250) = 0;
    M2C_FIELD(arg1, u8 *, 0x25D)  = (u8) M2C_FIELD(arg1, u8 *, 0x1A);
    func_02021214(arg1, 0x4E);
}
