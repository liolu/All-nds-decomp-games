/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204a6e8();                                /* extern */
s32 func_02076de4();                         /* extern */
M2C_UNK func_02076f74();                     /* extern */
M2C_UNK func_ov001_02146a14();                      /* extern */

void func_ov001_021499b4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s8 var_r1;
    void *temp_r1;

    temp_r4 = func_0204a6e8();
    func_ov001_02146a14();
    temp_r0 = func_02076de4(0);
    temp_r1 = M2C_FIELD((temp_r4 + (arg0 * 4)), void **, 0x1FFC);
    if (arg0 == 0) {
        var_r1 = M2C_FIELD(temp_r1, s8 *, 4);
    } else {
        var_r1 = M2C_FIELD(temp_r1, s8 *, 5);
    }
    if ((s32) var_r1 <= temp_r0) {
        func_02076f74(1);
        return;
    }
    func_02076f74(0);
}
