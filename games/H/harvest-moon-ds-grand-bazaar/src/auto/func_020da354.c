#include "m2c.h"

M2C_UNK func_020d2d20();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
s32 func_020eb7ec();                         /* extern */
extern M2C_UNK func_020da380;

void func_020da354(void) {
    if (func_020eb7ec(0) != 0) {
        return;
    }
    func_020d2d20(1);
    func_020d6c58(&func_020da380);
}
