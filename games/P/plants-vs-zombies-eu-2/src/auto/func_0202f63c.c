/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02007878();                          /* extern */
M2C_UNK func_02007918();                     /* extern */
M2C_UNK func_0202f6e0();                      /* extern */

void func_0202f63c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02007918(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_02007878(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0202f6e0(arg0);
}
