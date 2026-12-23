/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020849fc();                  /* extern */

s32 func_0206d1d4(M2C_UNK arg0) {
    s32 sp0;

    if (func_020849fc(arg0, &sp0) == 0) {
        return -1;
    }
    return sp0;
}
