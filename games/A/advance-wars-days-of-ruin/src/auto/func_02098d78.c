#include "m2c.h"

M2C_UNK func_02098d08();                /* extern */
M2C_UNK func_02098d48();                /* extern */
extern void *data_027e01d8;

void func_02098d78(M2C_UNK arg0, s32 arg1, s32 arg2) {
    func_02098d08(arg0, M2C_FIELD(data_027e01d8, s32 *, 0x1C) + arg1);
    func_02098d48(arg0, (u16) (arg2 + 0x10));
}
