/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN7Model3D7GetMDL0Ev(void *);                  /* extern */
M2C_UNK func_0202092c();                            /* extern */
s16 func_02025bd0(u8);                              /* extern */
M2C_UNK func_02028ea4(void *, M2C_UNK);             /* extern */
M2C_UNK func_0202acdc(void *);                      /* extern */
extern s32 data_020d6010;

void func_0202b0bc(void *arg0) {
    func_0202092c();
    M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x1A) * 0x8E8) + data_020d6010), s16 *, 0x8E2) =
        func_02025bd0(M2C_FIELD(arg0, u8 *, 0x1A));
    if (_ZN7Model3D7GetMDL0Ev(arg0) == 0) {
        return;
    }
    func_02028ea4(arg0, 1);
    func_0202acdc(arg0);
}
