/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001748();                         /* extern */

s32 func_02001828(s32 arg0) {
    func_02001748(arg0 + 0x24);
    func_02001748(arg0 + 0x18);
    func_02001748(arg0 + 0xC);
    func_02001748(arg0);
    return arg0;
}
