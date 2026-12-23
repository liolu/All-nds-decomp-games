/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02055874();            /* extern */
M2C_UNK func_0205af54();                      /* extern */
M2C_UNK func_0205b0c4();            /* extern */

void func_0205afe4(void *arg0) {
    func_0205b0c4(arg0, 0, 1);
    func_0205b0c4(arg0, 1, 1);
    func_0205af54(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x3C) != 0) {
        M2C_FIELD(arg0, u16 *, 0x40) = (u16) (M2C_FIELD(arg0, u16 *, 0x40) + 1);
    }
    func_02055874(arg0 + 0x30, 5, 1);
}
