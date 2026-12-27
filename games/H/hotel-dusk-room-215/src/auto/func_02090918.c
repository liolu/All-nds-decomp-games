#include "m2c.h"

s32 func_01ff9930();                  /* extern */
s32 func_01ff99ac();                             /* extern */
s32 func_0207ece0(); /* extern */
M2C_UNK func_0207ee6c(); /* extern */
M2C_UNK func_0207ef2c();                /* extern */
M2C_UNK func_020d0218();   /* extern */
extern M2C_UNK data_020f9fbc;
extern M2C_UNK data_020f9fc4;

void func_02090918(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp10[8];
    s32 idx;
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = (arg1 * 0xF8) + (arg0 + 0x278);
    if (M2C_FIELD(temp_r4, s16 *, 0xD0) == 0) {
        return;
    }
    if (M2C_FIELD(temp_r4, s16 *, 0xD2) != 0) {
        func_0207ef2c(temp_r4, 0);
        if (arg4 == 0) {
            return;
        }
        func_0207ee6c(temp_r4, 1, M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xE18), arg2 - 0x10, arg3 - 0x10, 2, 1, 0);
        return;
    }
    if (arg4 == 0) {
        return;
    }
    func_020d0218(sp10, &data_020f9fbc, temp_r4 + 0xD8);
    idx = func_01ff9930(arg0 + 0x18, sp10);
    if (idx == -1) {
        return;
    }
    ((struct {
        u8 p[0xE18];
        s32 e[1];
    } *) (arg0))
        ->e[arg1] =
        func_0207ece0(temp_r4, 1, M2C_FIELD(arg0, s32 *, 0x10) + func_01ff99ac(arg0 + 0x18, idx), &data_020f9fc4, 0);
    func_0207ee6c(temp_r4, 1,
                  ((struct {
                      u8 p[0xE18];
                      s32 e[1];
                  } *) (arg0))
                      ->e[arg1],
                  arg2 - 0x10, arg3 - 0x10, 2, 1, 0);
    M2C_FIELD(temp_r4, s16 *, 0xD2) = 1;
}
