#include "m2c.h"

M2C_UNK func_02000ca0();             /* extern */
M2C_UNK func_0201a67c(); /* extern */
M2C_UNK func_0201aa18();                      /* extern */
M2C_UNK func_0201b108();                      /* extern */
extern M2C_UNK func_02014be4;

void func_02013d80(void *arg0, s32 arg1) {
    func_0201a67c(arg0, &func_02014be4, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_02000ca0(arg0 + 0x4E0, 0);
    func_0201b108(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = 0;
    func_0201aa18(arg0);
}
