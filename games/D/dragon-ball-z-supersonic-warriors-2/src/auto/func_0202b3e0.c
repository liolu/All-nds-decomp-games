/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN7Model3D7GetMDL0Ev(void *);                  /* extern */
M2C_UNK func_0202092c();                            /* extern */
M2C_UNK func_0202acdc(void *);                      /* extern */
extern M2C_UNK func_020272f4;

void func_0202b3e0(void *arg0) {
    func_0202092c();
    M2C_FIELD(arg0, u8 *, 0x260)      = (u8) (M2C_FIELD(arg0, u8 *, 0x260) + 1);
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &func_020272f4;
    if (_ZN7Model3D7GetMDL0Ev(arg0) == 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x260) = 0xFFU;
    func_0202acdc(arg0);
}
