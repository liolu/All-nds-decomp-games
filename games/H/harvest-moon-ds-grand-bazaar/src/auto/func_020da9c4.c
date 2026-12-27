#include "m2c.h"

M2C_UNK func_020d2594();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020eb810(); /* extern */
extern u8 data_0227e2ac;
extern M2C_UNK func_020daa28;

void func_020da9c4(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    func_020d2594();
    if (data_0227e2ac == 0) {
        func_020eb810(3, 1, 1, 8);
    }
    func_020eb810(3, 0, 0x15, 8);
    func_020d6c58(&func_020daa28);
}
