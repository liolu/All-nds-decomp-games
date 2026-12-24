/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff87d4();                         /* extern */
M2C_UNK func_02043a28();                            /* extern */

void func_02040918(s32 arg0) {
    func_02043a28();
    func_01ff87d4(arg0 + 0xB4);
    func_01ff87d4(arg0 + 0xC0);
    func_01ff87d4(arg0 + 0xA8);
}
