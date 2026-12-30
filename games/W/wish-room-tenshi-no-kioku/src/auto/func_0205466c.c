#include "m2c.h"

M2C_UNK func_020078f8();                   /* extern */
s32 func_02029814();                             /* extern */
M2C_UNK func_0204de9c();          /* extern */
M2C_UNK func_0204e16c();                   /* extern */
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020ffd7c;

void func_0205466c(void *arg0) {
    if (func_02029814(M2C_FIELD(arg0, s32 *, 0x1F8)) == 0xA) {
        return;
    }
    func_0204de9c(&data_020ffd7c, 0);
    func_0204e16c(&data_020ffd7c);
    func_020078f8(&data_020fdf08);
}
