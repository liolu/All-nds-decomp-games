/* compiler: 1.2/base */
#include "m2c.h"

void *func_0213c93c();                              /* extern */
s32 func_0213d560();                    /* extern */
s32 func_0213d660();               /* extern */

s32 func_0213d7dc(s32 arg0, s32 arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_0213c93c();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (func_0213d660(M2C_FIELD(temp_r0, u16 *, 4), arg1, arg2) == 0) {
        return 0;
    }
    if ((arg1 & 1) && (func_0213d560(M2C_FIELD(temp_r0, s32 *, 0), arg2) == 0)) {
        return 0;
    }
    return 1;
}
