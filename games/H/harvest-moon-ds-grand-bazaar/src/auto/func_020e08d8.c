#include "m2c.h"

M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d31ac();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020e0914();                            /* extern */
M2C_UNK func_020d22c4();                     /* extern */
extern s8 data_0227e2d8;
extern M2C_UNK func_020e0994;

void func_020e08d8(void) {
    data_0227e2d8 = 0;
    func_020e0914();
    func_020d31ac();
    func_020d2d58(0x25);
    func_020d22c4(0x1);
    func_020d6c58(&func_020e0994);
}
