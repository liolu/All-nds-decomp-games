#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020eb810(); /* extern */
extern M2C_UNK func_020dee90;

void func_020dee44(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    func_020eb810(3, 1, 1, 8);
    func_020eb810(3, 0, 0x1D, 8);
    func_020d6c58(&func_020dee90);
}
