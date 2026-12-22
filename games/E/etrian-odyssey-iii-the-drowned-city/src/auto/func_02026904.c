/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020065cc();                          /* extern */
M2C_UNK func_02006654();                     /* extern */
M2C_UNK func_020269a8();                      /* extern */

void func_02026904(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2C) == 2) {
        func_02006654(M2C_FIELD(arg0, u8 *, 0x3C), 0xFFFFFD2D);
    }
    func_020065cc(M2C_FIELD(arg0, u8 *, 0x3C));
    func_020269a8(arg0);
}
