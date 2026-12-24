/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126fd8();                  /* extern */

s32 func_02111314(M2C_UNK arg0) {
    s32 sp0;

    if (func_02126fd8(arg0, &sp0) == 0) {
        return -1;
    }
    return sp0;
}
