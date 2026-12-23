/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02013ee0();                         /* extern */
M2C_UNK func_02014940();                         /* extern */
M2C_UNK func_0203b81c();                         /* extern */

s32 func_020141e0(s32 arg0) {
    func_02014940(arg0 + 0x154);
    func_02014940(arg0 + 0x13C);
    func_02014940(arg0 + 0xCC);
    func_02014940(arg0 + 0xBC);
    func_02013ee0(arg0);
    func_0203b81c(arg0);
    return arg0;
}
