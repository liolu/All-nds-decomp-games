/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_0208d468();                    /* extern */

s32 func_0208d3e4(void *arg0) {
    s32 *temp_r6;
    s32 *temp_r6_2;
    s32 *temp_r6_3;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    temp_r6 = func_0208d468(arg0 + 0x10, temp_r4);
    if ((s32) *temp_r6 < (s32) *func_0208d468(arg0 + 0x10, temp_r4 + 1)) {
        return 1;
    }
    temp_r6_2 = func_0208d468(arg0 + 0x10, temp_r4);
    if ((s32) *temp_r6_2 > (s32) *func_0208d468(arg0 + 0x10, temp_r4 + 1)) {
        return 3;
    }
    temp_r6_3 = func_0208d468(arg0 + 0x10, temp_r4);
    if ((s32) M2C_FIELD(temp_r6_3, s32 *, 4) < (s32) M2C_FIELD(func_0208d468(arg0 + 0x10, temp_r4 + 1), s32 *, 4)) {
        return 2;
    }
    func_0208d468(arg0 + 0x10, temp_r4 + 1);
    func_0208d468(arg0 + 0x10, temp_r4);
    return 0;
}
