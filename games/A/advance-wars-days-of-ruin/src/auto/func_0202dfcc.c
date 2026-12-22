#include "m2c.h"

M2C_UNK func_02005ac0(); /* extern */
M2C_UNK func_02005e5c();                      /* extern */
M2C_UNK func_0200654c();                      /* extern */
M2C_UNK func_02029c30();             /* extern */
extern M2C_UNK func_0202ee30;

void func_0202dfcc(void *arg0, s32 arg1) {
    func_02005ac0(arg0, &func_0202ee30, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_02029c30(arg0 + 0x4E0, 0);
    func_0200654c(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = 0;
    func_02005e5c(arg0);
}
