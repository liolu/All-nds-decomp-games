#include "m2c.h"

M2C_UNK func_020d2d20();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
s32 func_020eb7ec();                         /* extern */
extern M2C_UNK func_020e4200;

void func_020e41d4(void) {
    if (func_020eb7ec(0) != 0) {
        return;
    }
    func_020d2d20(2);
    func_020d6c58(&func_020e4200);
}
