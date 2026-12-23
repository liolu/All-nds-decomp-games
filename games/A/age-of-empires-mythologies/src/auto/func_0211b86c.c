/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */
void *func_0211b4c0();                              /* extern */
s32 func_0211b4cc();                                /* extern */

s32 func_0211b86c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_02114e50();
    temp_r0 = func_0211b4cc();
    if (temp_r0 != 0) {
        func_02114e64(temp_r4);
        return temp_r0;
    }
    M2C_FIELD(func_0211b4c0(), s32 *, 0xC8) = arg0;
    func_02114e64(temp_r4);
    return 0;
}
