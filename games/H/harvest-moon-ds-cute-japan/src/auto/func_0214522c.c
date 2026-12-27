/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02145120();                      /* extern */
M2C_UNK func_0214dccc();                     /* extern */
M2C_UNK func_0214dce4();                          /* extern */

void func_0214522c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0214dccc(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_0214dce4(M2C_FIELD(arg0, u8 *, 0x3C));
    func_02145120(arg0);
}
