#include "m2c.h"

s32 func_02057240();                                /* extern */
s32 func_020a4324();                 /* extern */
s32 func_020a474c();                                /* extern */
M2C_UNK func_020a504c();             /* extern */
extern M2C_UNK data_020da028;
extern M2C_UNK data_0216b8b8;

void func_020a4760(void *arg0) {
    u8 var_r2;

    if ((func_020a474c() == 0) && (func_020a4324(arg0, 0) == 0)) {
        var_r2 = M2C_FIELD(arg0, u8 *, 0x28);
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(&data_020da028, void **, 0)   = arg0;
    M2C_FIELD(&data_0216b8b8, s32 *, 0x288) = (s32) var_r2;
    if (var_r2 == 1) {
        M2C_FIELD(&data_020da028, s32 *, 4) = (s32) M2C_FIELD(arg0, u8 *, 0xE);
    }
    M2C_FIELD(&data_0216b8b8, s32 *, 0x28C) = func_02057240();
    func_020a504c(arg0, 0);
}
