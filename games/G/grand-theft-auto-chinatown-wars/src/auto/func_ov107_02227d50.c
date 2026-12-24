/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
M2C_UNK func_020b8824();                    /* extern */

void func_ov107_02227d50(s32 arg0) {
    func_020b8824(arg0 + 0x1C, 8);
    func_020b7cc0(arg0 + 0x1C, 0xFF);
    func_02016c80(arg0 + 0x30);
}
