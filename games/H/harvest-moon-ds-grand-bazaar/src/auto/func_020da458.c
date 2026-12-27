#include "m2c.h"

M2C_UNK func_020d2594();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
s32 func_020d6fd8();                                /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020eb810(); /* extern */
extern u8 data_0227e2a8;
extern M2C_UNK func_020da4d8;

void func_020da458(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    if ((data_0227e2a8 == 0) && (func_020d6fd8() == 0)) {
        return;
    }
    func_020d2594();
    if (data_0227e2a8 == 0) {
        func_020eb810(3, 1, 1, 8);
    }
    func_020eb810(3, 0, 0x15, 8);
    func_020d6c58(&func_020da4d8);
}
