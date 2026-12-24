/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aabfc();                    /* extern */
s32 func_020aac08();                             /* extern */
M2C_UNK func_020af454();                         /* extern */
M2C_UNK func_ov048_02224e18();                   /* extern */

void func_ov048_02225b18(s32 arg0) {
    func_ov048_02224e18(arg0 + 0x38);
    if (func_020aac08(arg0 + 0x2C) != 0) {
        func_020aabfc(arg0 + 0x2C, 0);
    }
    func_020af454(arg0);
}
