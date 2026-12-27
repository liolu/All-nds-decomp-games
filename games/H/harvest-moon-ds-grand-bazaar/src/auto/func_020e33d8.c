#include "m2c.h"

M2C_UNK func_020d6c58();                   /* extern */
s32 func_020eb7ec();                         /* extern */
extern M2C_UNK func_020e340c;

void func_020e33d8(void) {
    if (func_020eb7ec(1) != 0) {
        return;
    }
    if (func_020eb7ec(0) != 0) {
        return;
    }
    func_020d6c58(&func_020e340c);
}
