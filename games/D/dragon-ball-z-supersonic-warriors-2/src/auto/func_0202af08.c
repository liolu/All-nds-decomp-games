/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN7Model3D7GetMDL0Ev(M2C_UNK);                 /* extern */
M2C_UNK func_0201269c(M2C_UNK);                     /* extern */
u32 func_020189c0();                                /* extern */
M2C_UNK func_0201d584();                            /* extern */
M2C_UNK func_0202092c();                            /* extern */
s32 func_020213f4(M2C_UNK, M2C_UNK);                /* extern */
s32 func_020266d4(M2C_UNK);                         /* extern */
M2C_UNK func_0202acdc(M2C_UNK);                     /* extern */

void func_0202af08(M2C_UNK arg0) {
    func_0202092c();
    if ((func_020213f4(arg0, 0x34) != 0) && (func_020189c0() < 0x40U) && (func_020266d4(arg0) != 0)) {
        func_0201d584();
        func_0201269c(3);
        return;
    }
    if (_ZN7Model3D7GetMDL0Ev(arg0) == 0) {
        return;
    }
    func_0202acdc(arg0);
}
