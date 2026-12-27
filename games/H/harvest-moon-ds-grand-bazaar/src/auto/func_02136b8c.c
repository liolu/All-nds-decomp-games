#include "m2c.h"

M2C_UNK func_020c50d0(); /* extern */
M2C_UNK func_020c546c();                      /* extern */
M2C_UNK func_020c5b78();                      /* extern */
M2C_UNK func_02130d1c();             /* extern */
extern M2C_UNK func_021379f0;

void func_02136b8c(void *arg0, s32 arg1) {
    func_020c50d0(arg0, &func_021379f0, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_02130d1c(arg0 + 0x4E0, 0);
    func_020c5b78(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = 0;
    func_020c546c(arg0);
}
