#include "m2c.h"

M2C_UNK func_02008f94();                          /* extern */
M2C_UNK func_0200901c();                     /* extern */
M2C_UNK func_02095f78();                      /* extern */

void func_02095ed8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0200901c(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02008f94(M2C_FIELD(arg0, u8 *, 0x3C));
    func_02095f78(arg0);
}
