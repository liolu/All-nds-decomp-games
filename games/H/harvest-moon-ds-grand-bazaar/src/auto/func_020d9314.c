/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020eb810(); /* extern */
extern M2C_UNK func_020d9360;

void func_020d9314(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    func_020eb810(3, 1, 0x3F, 0x40);
    func_020eb810(3, 0, 0x3F, 0x40);
    func_020d6c58(&func_020d9360);
}
