/* compiler: 2.0/sp1p5 -O1,p */
#include "m2c.h"

s32 func_020d53dc();                                /* extern */
M2C_UNK func_020d6c58();                   /* extern */
extern M2C_UNK func_020dd1e8;

void func_020dd1c8(void) {
    if (func_020d53dc() == 0x1F) {
        return;
    }
    func_020d6c58(&func_020dd1e8);
}
