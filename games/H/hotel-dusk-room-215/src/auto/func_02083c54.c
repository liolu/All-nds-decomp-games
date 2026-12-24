#include "m2c.h"

M2C_UNK func_02005ef0();     /* extern */
M2C_UNK func_02085834();           /* extern */
void *func_ov000_01ffadc4();                     /* extern */
extern M2C_UNK data_020fd994;

s32 func_02083c54(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3, u8 arg4) {
    void *temp_r0;

    temp_r0 = func_ov000_01ffadc4(arg0 + 0x30);
    if (temp_r0 == NULL) {
        return 0;
    }
    if (arg3 != 0) {
        func_02085834(arg0, arg1, M2C_FIELD(temp_r0, s32 *, 4));
    }
    if (arg4 != 0) {
        func_02005ef0(&data_020fd994, 1, M2C_FIELD(temp_r0, s32 *, 8));
    }
    M2C_FIELD(temp_r0, s32 *, 0)   = 0;
    M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    M2C_FIELD(temp_r0, s32 *, 8)   = 0;
    M2C_FIELD(temp_r0, s16 *, 0xC) = 0;
    M2C_FIELD(temp_r0, s16 *, 0xE) = 0;
    return 1;
}
