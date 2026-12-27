#include "m2c.h"

M2C_UNK func_02051ce8();              /* extern */
M2C_UNK func_02051d44();                 /* extern */
extern M2C_UNK data_020608a0;

void func_020065a4(void *arg0, void *arg1) {
    func_02051ce8(arg0 + 0x60, &data_020608a0);
    func_02051d44(arg0 + 0x60, M2C_FIELD(arg0, s32 *, 0x14) + (M2C_FIELD(arg1, u16 *, 2) * 0x10));
}
