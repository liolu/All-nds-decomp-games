/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bd310();                            /* extern */
s32 func_020bd980();     /* extern */
extern M2C_UNK data_0213cbac;
extern M2C_UNK func_020bd328;

s32 func_020bd93c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_020bd980(arg0, &func_020bd328, 0);
    M2C_FIELD(&data_0213cbac, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_020bd310();
    }
    return M2C_FIELD(&data_0213cbac, s32 *, 0x20);
}
