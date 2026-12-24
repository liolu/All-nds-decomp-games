/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN7Model3D7GetMDL0Ev(void *);                  /* extern */
M2C_UNK func_0202092c();                            /* extern */
M2C_UNK func_02026c64(void *);                      /* extern */
M2C_UNK func_0202acdc(void *);                      /* extern */

void func_0202b37c(void *arg0) {
    u16 temp_r1;

    func_0202092c();
    if ((_ZN7Model3D7GetMDL0Ev(arg0) != 0) && (M2C_FIELD(arg0, u16 *, 0x25E) == 0) && (M2C_FIELD(arg0, s16 *, 0x24A) != 0)) {
        func_0202acdc(arg0);
    }
    func_02026c64(arg0);
    temp_r1 = M2C_FIELD(arg0, u16 *, 0x25E);
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x25E) = (u16) (temp_r1 - 1);
    }
}
