/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a243c();                         /* extern */
M2C_UNK func_020a2478();                    /* extern */
void *func_020a74b8();                           /* extern */

void func_020ac2c0(s32 arg0, s32 arg1) {
    if (*M2C_FIELD(func_020a74b8(arg1), s32 **, 0x64) != 0) {
        func_020a2478(arg0, *M2C_FIELD(func_020a74b8(arg1), s32 **, 0x64));
        return;
    }
    func_020a243c(arg0);
}
