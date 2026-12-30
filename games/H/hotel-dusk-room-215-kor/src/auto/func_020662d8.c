#include "m2c.h"

M2C_UNK func_020078e8();                   /* extern */
M2C_UNK func_0204e318();          /* extern */
M2C_UNK func_0204e5e8();                   /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;

void func_020662d8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 1) {
        return;
    }
    func_0204e318(&data_020ffcc0, 0);
    func_0204e5e8(&data_020ffcc0);
    func_020078e8(&data_020fde48);
}
