/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018368();                            /* extern */
M2C_UNK func_0201854c();                            /* extern */
s32 func_0201859c();                                /* extern */
M2C_UNK func_02018b44();                      /* extern */
M2C_UNK func_02018ce0();                      /* extern */
M2C_UNK func_02018e04();                            /* extern */
s32 func_02018e20();                                /* extern */

void func_02018cb0(void *arg0) {
    if (func_0201859c() != 0) {
        func_0201854c();
        func_02018e04();
        func_02018368();
    }
    func_02018ce0(arg0);
    M2C_FIELD(arg0, s32 *, 0x9E0) = func_02018e20();
    func_02018b44(arg0);
}
