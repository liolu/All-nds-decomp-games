/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff87d4();                         /* extern */
M2C_UNK func_02040918();                            /* extern */
M2C_UNK func_020efcf4();                      /* extern */

void func_020ee374(void *arg0) {
    func_02040918();
    func_01ff87d4(arg0 + 0x9C);
    func_020efcf4(arg0);
    M2C_FIELD(arg0, s8 *, 0x460)  = 1;
    M2C_FIELD(arg0, s8 *, 0x463)  = 0;
    M2C_FIELD(arg0, s32 *, 0x454) = 0x3E8000;
}
