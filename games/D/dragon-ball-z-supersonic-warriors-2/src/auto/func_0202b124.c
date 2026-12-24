/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN7Model3D7GetMDL0Ev();                        /* extern */
M2C_UNK func_02021214(void *, M2C_UNK);             /* extern */

void func_0202b124(void *arg0) {
    if (_ZN7Model3D7GetMDL0Ev() == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
    M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
    func_02021214(arg0, 0x2F);
    M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0x250) | 0x400);
    M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0x250) | 0x20000);
    M2C_FIELD(arg0, u16 *, 0xE)   = (u16) (M2C_FIELD(arg0, u16 *, 0xE) | 8);
}
