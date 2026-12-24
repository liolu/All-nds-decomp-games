/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aaa38();              /* extern */

void func_ov067_02223660(s32 arg0) {
    M2C_UNK sp0;

    if (func_020aa570(arg0 + 0x24) != 0) {
        func_02001970(&sp0, 0x999);
        func_020aaa38(arg0 + 0x24, &sp0);
    }
}
