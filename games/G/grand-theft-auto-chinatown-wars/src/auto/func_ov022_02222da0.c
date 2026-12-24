/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad194();                         /* extern */
s32 func_ov022_02222e50();                          /* extern */
M2C_UNK func_ov022_02222e74();                   /* extern */
M2C_UNK func_ov022_02222ec4();                   /* extern */

void func_ov022_02222da0(s32 arg0, s32 arg1) {
    if (func_ov022_02222e50() != 0) {
        func_020ad194(arg0 + 0x1C);
        if (arg1 != 0) {
            func_ov022_02222ec4(arg0);
            func_ov022_02222e74(arg0);
        }
    }
}
