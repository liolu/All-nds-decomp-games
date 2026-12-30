#include "m2c.h"

M2C_UNK func_020078e8();                   /* extern */
s32 func_0202a178();                             /* extern */
M2C_UNK func_0204e318();          /* extern */
M2C_UNK func_0204e5e8();                   /* extern */
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;

void func_02054b34(void *arg0) {
    if (func_0202a178(M2C_FIELD(arg0, s32 *, 0x1fc)) == 0xA) {
        return;
    }
    func_0204e318(&data_020ffcc0, 0);
    func_0204e5e8(&data_020ffcc0);
    func_020078e8(&data_020fde48);
}
