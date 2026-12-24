/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _ZN7Model3D14RemoveTexturesEv(void *);      /* extern */
s32 _ZN7Model3D7GetMDL0Ev(void *);                  /* extern */
M2C_UNK func_0202092c();                            /* extern */
M2C_UNK func_02028f9c(u8);                          /* extern */

void func_02033f5c(void *arg0) {
    func_0202092c();
    if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
        M2C_FIELD(arg0, s16 *, 0x12) = 9;
    } else {
        M2C_FIELD(arg0, s16 *, 0x12) = 8;
    }
    if (_ZN7Model3D7GetMDL0Ev(arg0) != 0) {
        func_02028f9c(M2C_FIELD(arg0, u8 *, 0x1A));
    }
    _ZN7Model3D14RemoveTexturesEv(arg0);
}
