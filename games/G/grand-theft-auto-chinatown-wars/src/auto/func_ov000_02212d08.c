/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_020aa740();                         /* extern */
M2C_UNK func_ov000_02212d3c();                   /* extern */

s32 func_ov000_02212d08(s32 arg0) {
    func_02001c44();
    func_02001c44(arg0 + 0x10);
    func_02001c44(arg0 + 0x20);
    func_02001c44(arg0 + 0x3C);
    func_020aa740(arg0 + 0x50);
    func_ov000_02212d3c(arg0);
    return arg0;
}
