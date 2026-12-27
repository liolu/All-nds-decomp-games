#include "m2c.h"

M2C_UNK func_020d2594();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020eb810(); /* extern */
extern M2C_UNK data_0227e288;
extern M2C_UNK func_020d8d44;

void func_020d8ce0(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    if (M2C_FIELD(&data_0227e288, u8 *, 1) != 0) {
        func_020d2594();
    }
    func_020eb810(3, 1, 1, 8);
    func_020eb810(3, 0, 0x14, 8);
    func_020d6c58(&func_020d8d44);
}
