/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ad920();                            /* extern */
s32 func_020ade24();                             /* extern */
s32 func_020adec4();                             /* extern */
M2C_UNK func_020adf38();                    /* extern */
M2C_UNK func_020adf44();                    /* extern */
M2C_UNK func_020ae154();               /* extern */

void func_020adddc(void) {
    func_020ad920();
    func_020adf38(2, func_020ade24(2));
    func_020adf44(2, func_020adec4(2));
    func_020ae154(1, 0x02000000, 0x2A);
}
