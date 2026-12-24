/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aced0();                         /* extern */
M2C_UNK func_020ad194();                         /* extern */
s32 func_ov022_02222e50();                          /* extern */

void func_ov022_02222ec4(s32 arg0) {
    if (func_ov022_02222e50() != 0) {
        func_020ad194(arg0 + 0x1C);
        func_020aced0(arg0 + 0x1C);
    }
}
