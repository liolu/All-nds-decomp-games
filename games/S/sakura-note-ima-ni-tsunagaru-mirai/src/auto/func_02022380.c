#include "m2c.h"

M2C_UNK func_0200d500(); /* extern */
M2C_UNK func_0200d7d8();                      /* extern */
M2C_UNK func_0200dc28();                      /* extern */
M2C_UNK func_02017758();             /* extern */
extern M2C_UNK func_020231e4;

void func_02022380(void *arg0, s32 arg1) {
    func_0200d500(arg0, &func_020231e4, arg0, arg0 + 0x4C0, 0x400, arg1);
    func_02017758(arg0 + 0x4E0, 0);
    func_0200dc28(arg0 + 0x4C8);
    M2C_FIELD(arg0, s32 *, 0x4C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C0) = 0;
    func_0200d7d8(arg0);
}
