/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213b3f8();                      /* extern */
M2C_UNK func_02144514();                     /* extern */
M2C_UNK func_0214452c();                          /* extern */

void func_0213b504(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02144514(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_0214452c(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0213b3f8(arg0);
}
