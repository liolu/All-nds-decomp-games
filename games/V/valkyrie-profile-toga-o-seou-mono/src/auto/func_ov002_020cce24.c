#include "m2c.h"

M2C_UNK func_02066d90(); /* extern */
extern M2C_UNK data_020bcc00;

void func_ov002_020cce24(void *arg0, M2C_UNK arg1, s32 arg2) {
    func_02066d90(M2C_FIELD(&data_020bcc00, s32 *, 0xA48), arg1, M2C_FIELD(arg0, s32 *, 0x10), 0, arg2);
}
