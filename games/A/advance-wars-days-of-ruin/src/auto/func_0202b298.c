#include "m2c.h"

M2C_UNK func_02008bd0();                          /* extern */
M2C_UNK func_02008c38();                     /* extern */
M2C_UNK func_0202b338();                      /* extern */

void func_0202b298(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02008c38(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02008bd0(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0202b338(arg0);
}
