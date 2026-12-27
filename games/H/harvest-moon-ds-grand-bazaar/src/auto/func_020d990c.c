#include "m2c.h"

M2C_UNK func_020d2d58();                     /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020d993c();                            /* extern */
extern s8 data_0227e29c;
extern M2C_UNK func_020d99a8;

void func_020d990c(void) {
    data_0227e29c = 0;
    func_020d993c();
    func_020d2d58(0x21);
    func_020d6c58(&func_020d99a8);
}
