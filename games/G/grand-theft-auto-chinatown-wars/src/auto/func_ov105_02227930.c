/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c54();                         /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a1694();         /* extern */

void func_ov105_02227930(s32 arg0) {
    M2C_UNK sp0;

    func_02001c54(arg0 + 0x24);
    func_02002008(&sp0, 0x14);
    func_020a1694(arg0 + 0x1C, arg0 + 0x24, &sp0);
}
