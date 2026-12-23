/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001748();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */
M2C_UNK func_0208f160();                         /* extern */
M2C_UNK func_02092708();                         /* extern */

s32 func_0209274c(s32 arg0) {
    func_0208f160(arg0 + 0x34);
    func_02092708(arg0 + 0x1C);
    func_02001748(arg0 + 0xC);
    func_0203b81c(arg0);
    return arg0;
}
