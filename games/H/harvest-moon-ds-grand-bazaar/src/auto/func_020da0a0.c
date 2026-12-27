#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
s32 func_020e7648();                                /* extern */
M2C_UNK func_020eb810(); /* extern */
extern M2C_UNK data_0227e2a4;
extern M2C_UNK func_020da0fc;

void func_020da0a0(void) {
    if (func_020e7648() != 0) {
        return;
    }
    if (M2C_FIELD(&data_0227e2a4, u8 *, 1) == 0) {
        func_020eb810(3, 1, 1, 8);
    }
    func_020eb810(3, 0, 0x15, 8);
    func_020d6c58(&func_020da0fc);
}
