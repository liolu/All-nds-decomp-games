/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02008000();                         /* extern */
M2C_UNK func_02011910();                         /* extern */
M2C_UNK func_020119fc();                         /* extern */
M2C_UNK func_02014828();                         /* extern */

s32 func_02011ea8(s32 arg0) {
    func_02011910(arg0 + 0x678);
    func_020119fc(arg0 + 0x1AC);
    func_02014828(arg0);
    func_02008000(arg0);
    return arg0;
}
