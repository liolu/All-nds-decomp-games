/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203cf04();                                /* extern */
s32 func_02076de4();                         /* extern */
s32 func_02076fb4();                                /* extern */
void *func_02083ca4();                              /* extern */
M2C_UNK func_ov002_0213c1d8();     /* extern */
s32 func_ov002_0213c920();                       /* extern */

s32 func_02088b40(void) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r0_2;

    temp_r0 = func_0203cf04();
    if (temp_r0 != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 1;
    }
    if (func_02076fb4() == 0) {
        temp_r0_2                         = func_02083ca4();
        M2C_FIELD(temp_r0_2, s32 *, 0xE4) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 0xE4) | 1);
        func_ov002_0213c1d8(temp_r0, func_02076de4(0), 4);
        return func_ov002_0213c920(temp_r0);
    }
    return func_ov002_0213c920(temp_r0);
}
