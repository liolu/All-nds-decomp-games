/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a708();                          /* extern */
M2C_UNK func_0202a7a8();                     /* extern */
M2C_UNK func_0202f1e8();                      /* extern */

void func_0202f144(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_0202a7a8(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_0202a708(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0202f1e8(arg0);
}
