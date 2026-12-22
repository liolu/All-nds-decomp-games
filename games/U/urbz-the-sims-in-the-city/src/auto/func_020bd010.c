/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bc9c8();                            /* extern */
s32 func_020bd054(); /* extern */
extern M2C_UNK data_0214cf78;
extern M2C_UNK func_020bc9e0;

s32 func_020bd010(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_020bd054(arg0, arg1, &func_020bc9e0, 0);
    M2C_FIELD(&data_0214cf78, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_020bc9c8();
    }
    return M2C_FIELD(&data_0214cf78, s32 *, 0x20);
}
