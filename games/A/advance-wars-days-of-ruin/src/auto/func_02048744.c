#include "m2c.h"

M2C_UNK func_020484dc();                      /* extern */
M2C_UNK func_02048534();        /* extern */
s32 func_02048690();                     /* extern */
M2C_UNK func_020640a8(); /* extern */
M2C_UNK func_020651c4();               /* extern */
extern M2C_UNK data_020fcc3c;
extern M2C_UNK data_020fcca4;
extern M2C_UNK data_020fcce4;

void func_02048744(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r7;
    s32 temp_r8;

    if ((arg2 < 0) || (arg2 > (s32) M2C_FIELD(arg0, s32 *, 0))) {
        func_020640a8(&data_020fcce4, &data_020fcca4, &data_020fcc3c, 0xA7);
    }
    if (M2C_FIELD(arg0, s32 *, 0) == M2C_FIELD(arg0, s32 *, 4)) {
        func_020484dc(arg0);
    }
    temp_r0                   = M2C_FIELD(arg0, s32 *, 0) + 1;
    temp_r8                   = temp_r0 - 1;
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    if (arg2 < temp_r8) {
        temp_r7 = func_02048690(arg0, arg2 + 1);
        func_020651c4(temp_r7, func_02048690(arg0, arg2), M2C_FIELD(arg0, s32 *, 8) * (temp_r8 - arg2));
    }
    func_02048534(arg0, arg1, arg2);
}
