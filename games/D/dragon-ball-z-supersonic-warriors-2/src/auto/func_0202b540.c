/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN7Model3D7GetMDL0Ev(void *);                  /* extern */
M2C_UNK func_0202092c();                            /* extern */
M2C_UNK func_0202acdc(void *);                      /* extern */
extern M2C_UNK func_020272f4;

void func_0202b540(void *arg0) {
    func_0202092c();
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &func_020272f4;
    if (_ZN7Model3D7GetMDL0Ev(arg0) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0x250) | 0x10);
    if (M2C_FIELD(arg0, s32 *, 0x250) != 0) {
        M2C_FIELD(arg0, s8 *, 0x257) = 0xC;
    }
    func_0202acdc(arg0);
}
