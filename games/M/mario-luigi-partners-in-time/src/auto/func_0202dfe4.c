/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK *func_0202de88();                    /* extern */
M2C_UNK func_0203aa14();                   /* extern */
extern M2C_UNK data_02060e0c;
extern M2C_UNK data_02060e38;

M2C_UNK *func_0202dfe4(void) {
    s32 temp_r0;

    if (M2C_FIELD(&data_02060e38, s32 *, 0x3C) == 0) {
        return &data_02060e38;
    }
    temp_r0 = M2C_FIELD(&data_02060e38, s32 *, 0) & 1;
    if (temp_r0 == 0) {
        return (M2C_UNK *) temp_r0;
    }
    func_0203aa14(&data_02060e0c);
    return func_0202de88(0);
}
