#include "m2c.h"

M2C_UNK func_02098fa8();                         /* extern */
M2C_UNK func_0209a188();                /* extern */
M2C_UNK func_020ce2c4();           /* extern */

void func_0209a494(s32 arg0) {
    func_020ce2c4(arg0, 0, 0x1AAC);
    func_020ce2c4(arg0 + 0x1AAC, 0, 0x1AAC);
    func_0209a188(arg0, 0);
    func_0209a188(arg0, 1);
    func_0209a188(arg0, 2);
    func_02098fa8(arg0);
}
