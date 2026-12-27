#include "m2c.h"

s32 func_0213e6a4(M2C_UNK, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_0213ed1c();                            /* extern */
extern M2C_UNK data_022c1118;
extern M2C_UNK func_0213ed0c;

s32 func_0213e714(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0213e6a4(arg0, &func_0213ed0c, 0);
    M2C_FIELD(&data_022c1118, s32 *, 0x20) = temp_r0;
    if (temp_r0 == 0) {
        func_0213ed1c();
    }
    return M2C_FIELD(&data_022c1118, s32 *, 0x20);
}
