/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202ed5c();                      /* extern */
M2C_UNK func_0203c1f4();                     /* extern */
M2C_UNK func_0203c26c();                          /* extern */

void func_0202ee68(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0203c1f4(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_0203c26c(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0202ed5c(arg0);
}
