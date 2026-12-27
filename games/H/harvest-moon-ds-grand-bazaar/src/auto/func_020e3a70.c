#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d6c68();            /* extern */
s32 func_020eb7ec();                         /* extern */
M2C_UNK func_020ec354();            /* extern */
extern M2C_UNK func_020e3198;

void func_020e3a70(void) {
    if (func_020eb7ec(0) != 0) {
        return;
    }
    func_020ec354(0, 0x14);
    func_020d6c68(0, 1);
    func_020d6c58(&func_020e3198);
}
