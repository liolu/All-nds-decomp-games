/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020b9600();               /* extern */
M2C_UNK func_020b98f4();               /* extern */

s32 func_020b6bcc(s32 arg0) {
    func_020b98f4(arg0, 4, 0);
    func_020b9600(arg0, 0x19, 1);
    return 1;
}
