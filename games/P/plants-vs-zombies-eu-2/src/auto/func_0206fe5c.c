/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

M2C_UNK func_02050090();     /* extern */
M2C_UNK func_02050650(); /* extern */
s32 func_0206eef8();                     /* extern */
M2C_UNK func_0206f750();                         /* extern */
M2C_UNK func_0206f918();                      /* extern */
extern M2C_UNK data_020e73e4;
extern M2C_UNK data_020e74e0;

void func_0206fe5c(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x6A0) == 5) {
        func_0206eef8(arg0, M2C_FIELD(arg0, s32 *, 0x69C));
    }
    temp_r0 = func_0206eef8(arg0, M2C_FIELD(arg0, s32 *, 0x69C));
    func_02050090(temp_r0, &data_020e73e4, 0);
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x6A0) - 4) <= 1U) {
        func_02050650(temp_r0, &data_020e74e0, 0, 0x14, 0x41400000);
        M2C_FIELD(arg0, s32 *, 0x6A0) = 3;
    }
    M2C_FIELD(arg0, s32 *, 0x6AC) = -1;
    func_0206f750(M2C_FIELD(arg0, s32 *, 0x6B0));
    func_0206f918(arg0);
}
