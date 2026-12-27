#include "m2c.h"

s32 func_0205e664();                             /* extern */
s32 func_0207f9f0();                     /* extern */
s32 func_02080e0c();                                /* extern */
s32 func_020821d0();                          /* extern */

s32 func_02077ff0(void *arg0) {
    if ((func_02080e0c() != 0) || (func_0207f9f0(arg0, func_020821d0(arg0)) == 0) || (M2C_FIELD(arg0, s8 *, 0x251) != 0)) {
        return 0;
    }
    return func_0205e664(M2C_FIELD(arg0, s32 *, 0x24C));
}
