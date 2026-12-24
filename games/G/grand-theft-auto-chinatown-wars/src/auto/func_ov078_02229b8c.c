/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b8618();                    /* extern */
M2C_UNK func_020b884c();               /* extern */
M2C_UNK func_020b89f4();                         /* extern */

void func_ov078_02229b8c(s32 arg0) {
    func_020b89f4(arg0 + 0x84);
    func_020b8618(arg0 + 0x84, 0);
    func_020b884c(arg0 + 0x84, 2, 5);
}
