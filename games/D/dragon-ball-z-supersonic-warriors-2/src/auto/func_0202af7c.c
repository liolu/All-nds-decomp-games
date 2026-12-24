/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN7Model3D7GetMDL0Ev();                        /* extern */
M2C_UNK func_02028ea4(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_0202acdc(M2C_UNK);                     /* extern */

void func_0202af7c(M2C_UNK arg0) {
    if (_ZN7Model3D7GetMDL0Ev() == 0) {
        return;
    }
    func_0202acdc(arg0);
    func_02028ea4(arg0, 0);
}
