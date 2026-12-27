/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6ff4();                   /* extern */
s32 func_020eb7ec();                         /* extern */
extern M2C_UNK func_020d9028;
extern M2C_UNK func_020d90fc;

void func_020d8ff8(void) {
    if (func_020eb7ec(0) != 0) {
        return;
    }
    func_020d6ff4(&func_020d90fc);
    func_020d6c58(&func_020d9028);
}
