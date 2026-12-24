/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02021214(void *, M2C_UNK);             /* extern */

void func_020331b0(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, u8 *, 6) == 0x2D) {
        M2C_FIELD(arg1, s32 *, 0x250) = 0;
        M2C_FIELD(arg1, u8 *, 0x25D)  = (u8) M2C_FIELD(arg1, u8 *, 0x1A);
        func_02021214(arg1, 0x55);
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x250) = 0;
    M2C_FIELD(arg1, u8 *, 0x25D)  = (u8) M2C_FIELD(arg1, u8 *, 0x1A);
    func_02021214(arg1, 0x64);
}
