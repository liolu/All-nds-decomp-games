#include "m2c.h"

s32 func_020be4c0();                         /* extern */
void *func_020bfa60();                              /* extern */

s32 func_020bee64(M2C_UNK arg0) {
    if (M2C_FIELD(func_020bfa60(), u16 *, 2) == 0) {
        return 0;
    }
    return func_020be4c0(arg0);
}
