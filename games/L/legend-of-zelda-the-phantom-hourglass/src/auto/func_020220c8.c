#include "m2c.h"

M2C_UNK func_0200d5e4(); /* extern */
M2C_UNK func_0200d938();                      /* extern */
M2C_UNK func_0200e02c();                      /* extern */
M2C_UNK func_020177e8();             /* extern */
extern M2C_UNK func_02022f2c;

void func_020220c8(void *arg0, s32 arg1) {
    func_0200d5e4(arg0, &func_02022f2c, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_020177e8(arg0 + 0x4E0, 0);
    func_0200e02c(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = 0;
    func_0200d938(arg0);
}
