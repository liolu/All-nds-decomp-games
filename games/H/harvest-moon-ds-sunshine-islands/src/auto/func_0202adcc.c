#include "m2c.h"

M2C_UNK func_0201ee3c();                            /* extern */
M2C_UNK func_02021884();                   /* extern */
M2C_UNK func_02023ad8();                            /* extern */
s32 func_02029168();                             /* extern */
extern M2C_UNK data_020bc358;

void func_0202adcc(void *arg0, u32 arg1) {
    s32 temp_r0;

    if (arg1 > 0x3FFFFFFFU) {
        func_02023ad8();
    }
    temp_r0 = func_02029168(arg1 * 4);
    if (temp_r0 == 0) {
        func_02021884(&data_020bc358);
        func_0201ee3c();
    }
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    M2C_FIELD(arg0, u32 *, 8) = arg1;
}
