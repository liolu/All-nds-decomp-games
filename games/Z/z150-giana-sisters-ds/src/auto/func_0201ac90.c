/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201a800();                            /* extern */
s32 func_0201acd8();                             /* extern */
s32 func_0201ad78();                             /* extern */
M2C_UNK func_0201adec();                    /* extern */
M2C_UNK func_0201adf8();                    /* extern */
M2C_UNK func_0201b100();               /* extern */

void func_0201ac90(void) {
    func_0201a800();
    func_0201adec(2, func_0201acd8(2));
    func_0201adf8(2, func_0201ad78(2));
    func_0201b100(1, 0x02000000, 0x2A);
}
