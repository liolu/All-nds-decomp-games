#include "m2c.h"

M2C_UNK func_0200f9c0();                      /* extern */
M2C_UNK func_02018e00();                          /* extern */
M2C_UNK func_02018e68();                     /* extern */

void func_0200f920(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02018e68(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02018e00(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0200f9c0(arg0);
}
