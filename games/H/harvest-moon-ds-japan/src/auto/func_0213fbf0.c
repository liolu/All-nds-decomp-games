/* compiler: 1.2/base */
#include "m2c.h"

void *func_0213ea14();                           /* extern */
s32 func_0213f960(); /* extern */

s32 func_0213fbf0(M2C_UNK arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_0213ea14(arg1);
    if (temp_r0 == NULL) {
        return 0;
    }
    return func_0213f960(arg0, M2C_FIELD(temp_r0, u8 *, 9), M2C_FIELD(temp_r0, u16 *, 4), M2C_FIELD(temp_r0, u8 *, 8), temp_r0,
                         arg1);
}
