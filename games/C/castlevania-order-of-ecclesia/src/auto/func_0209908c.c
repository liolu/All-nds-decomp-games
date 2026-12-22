#include "m2c.h"

M2C_UNK func_0200626c(); /* extern */
M2C_UNK func_02006608();                      /* extern */
M2C_UNK func_02006cf8();                      /* extern */
M2C_UNK func_0208d7cc();             /* extern */
extern M2C_UNK func_02099ef0;

void func_0209908c(void *arg0, s32 arg1) {
    func_0200626c(arg0, &func_02099ef0, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_0208d7cc(arg0 + 0x4E0, 0);
    func_02006cf8(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = 0;
    func_02006608(arg0);
}
