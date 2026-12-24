/* compiler: 1.2/sp2p3  */
#include "m2c.h"

u8 _ZN7Model3D7GetMDL0Ev(void *arg0) {
    u8 var_r0;

    if (M2C_FIELD(arg0, u16 *, 0xE) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
