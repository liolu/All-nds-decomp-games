/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020180c4();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */
M2C_UNK func_0205e024();                         /* extern */

s32 func_0205dfe4(s32 arg0) {
    func_0205e024(arg0 + 0x9C);
    func_020180c4(arg0);
    func_0203b81c(arg0);
    return arg0;
}
