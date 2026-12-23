/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                         /* extern */
M2C_UNK func_0200decc();                         /* extern */
M2C_UNK func_02018918();                         /* extern */
M2C_UNK func_0203b8c4();                         /* extern */
M2C_UNK func_0206e114();                         /* extern */

s32 func_0207118c(s32 arg0) {
    func_0203b8c4(arg0 + 0x114);
    func_0200decc(arg0 + 0xDC);
    func_02018918(arg0 + 0x5C);
    func_0206e114(arg0);
    func_02008784(arg0);
    return arg0;
}
