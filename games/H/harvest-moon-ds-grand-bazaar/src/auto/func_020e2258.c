#include "m2c.h"

M2C_UNK func_020d2594();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
void *func_020e5408();                              /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020eb810(); /* extern */
extern M2C_UNK data_0227e2ec;
extern M2C_UNK func_020e22dc;

void func_020e2258(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    if ((M2C_FIELD(M2C_FIELD(&data_0227e2ec, void **, 4), u8 *, 0x1D) == 1) &&
        ((M2C_FIELD(&data_0227e2ec, u8 *, 0) == 3) || (M2C_FIELD(func_020e5408(), u8 *, 0xE7) != 0xFF))) {
        func_020d2594();
    }
    func_020eb810(3, 1, 1, 8);
    func_020eb810(3, 0, 0x14, 8);
    func_020d6c58(&func_020e22dc);
}
