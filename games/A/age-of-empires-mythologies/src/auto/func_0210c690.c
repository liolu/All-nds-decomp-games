/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0210b780();                                /* extern */
s32 func_0210c810();                             /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */

s32 func_0210c690(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_02114e50();
    if (func_0210b780() == 0) {
        func_02114e64(temp_r5);
        return 0;
    }
    temp_r0 = func_0210c810(arg0);
    if (temp_r0 == 0) {
        func_02114e64(temp_r5);
        return 0;
    }
    func_02114e64(temp_r5);
    return temp_r0 + 0x10;
}
