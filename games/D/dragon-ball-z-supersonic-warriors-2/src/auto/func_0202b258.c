/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN7Model3D7GetMDL0Ev();                        /* extern */
M2C_UNK func_02021214(void *, M2C_UNK);             /* extern */

void func_0202b258(void *arg0) {
    u16 temp_r1;

    if ((_ZN7Model3D7GetMDL0Ev() != 0) && (M2C_FIELD(arg0, u16 *, 0x25E) == 0)) {
        M2C_FIELD(arg0, s32 *, 0x250) = 0;
        M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
        func_02021214(arg0, 0x17);
    }
    temp_r1 = M2C_FIELD(arg0, u16 *, 0x25E);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x25E) = (u16) (temp_r1 - 1);
    }
}
