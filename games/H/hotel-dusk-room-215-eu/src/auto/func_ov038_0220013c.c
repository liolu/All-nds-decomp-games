#include "m2c.h"

M2C_UNK func_02004fc4();                         /* extern */
M2C_UNK func_020263d4();                         /* extern */
M2C_UNK func_020658b4();                         /* extern */
M2C_UNK func_020804bc();                         /* extern */
M2C_UNK func_0208a708();                         /* extern */

s32 func_ov038_0220013c(s32 arg0) {
    func_0208a708(arg0 + 0x3A8);
    func_020804bc(arg0 + 0x338);
    func_020804bc(arg0 + 0x2CC);
    func_020263d4(arg0 + 0xC);
    func_020658b4(arg0);
    func_02004fc4(arg0);
    return arg0;
}
