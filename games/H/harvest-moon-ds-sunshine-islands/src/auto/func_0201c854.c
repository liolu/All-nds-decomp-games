#include "m2c.h"

s32 func_0201c7e0();     /* extern */
M2C_UNK func_0201ce5c();                            /* extern */
extern M2C_UNK data_020d2030;
extern M2C_UNK func_0201ce4c;

s32 func_0201c854(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_0201c7e0(arg0, &func_0201ce4c, 0);
    M2C_FIELD(&data_020d2030, s32 *, 0x2C) = temp_r0;
    if (temp_r0 == 0) {
        func_0201ce5c();
    }
    return M2C_FIELD(&data_020d2030, s32 *, 0x2C);
}
