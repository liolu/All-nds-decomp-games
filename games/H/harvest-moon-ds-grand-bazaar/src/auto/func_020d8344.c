#include "m2c.h"

M2C_UNK func_020d2b24();   /* extern */
M2C_UNK func_020d3150();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d8378();                            /* extern */
M2C_UNK func_020d83f8();                            /* extern */
extern M2C_UNK func_020d85fc;

void func_020d8344(void) {
    func_020d8378();
    func_020d3150(0x11);
    func_020d2b24(0x3A, -1, 0);
    func_020d83f8();
    func_020d6c58(&func_020d85fc);
}
