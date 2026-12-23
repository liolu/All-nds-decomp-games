/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206d514();                                /* extern */
M2C_UNK func_0206d7f0();                      /* extern */

s32 func_0206d944(void *arg0) {
    if (func_0206d514() != 1) {
        return 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x114) == 0) {
        func_0206d7f0(arg0);
    }
    return 1;
}
