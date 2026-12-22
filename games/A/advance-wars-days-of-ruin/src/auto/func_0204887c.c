#include "m2c.h"

s32 func_02048690();                     /* extern */
M2C_UNK func_020640a8(); /* extern */
M2C_UNK func_020651c4();               /* extern */
extern M2C_UNK data_020fcc1c;
extern M2C_UNK data_020fcca4;
extern M2C_UNK data_020fccc4;

void func_0204887c(void *arg0, s32 arg1) {
    s32 temp_r5;
    s32 temp_r6;

    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0))) {
        func_020640a8(&data_020fccc4, &data_020fcca4, &data_020fcc1c, 0xC0);
    }
    temp_r6 = M2C_FIELD(arg0, s32 *, 0) - 1;
    if (arg1 < temp_r6) {
        temp_r5 = func_02048690(arg0, arg1);
        func_020651c4(temp_r5, func_02048690(arg0, arg1 + 1), M2C_FIELD(arg0, s32 *, 8) * (temp_r6 - arg1));
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) - 1);
}
