/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0203cf04();                              /* extern */
s32 func_02076de4();                         /* extern */
M2C_UNK func_02076f74();                     /* extern */
s32 func_02090bf8();                   /* extern */

s32 func_02089b58(void) {
    M2C_UNK var_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r6;
    void *temp_r0;

    var_r6  = 0;
    temp_r5 = func_02076de4(0);
    temp_r4 = func_02076de4(1);
    temp_r0 = func_0203cf04();
    if ((temp_r0 != NULL) && (temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 0x50), (temp_r0_2 != 0))) {
        var_r6 = func_02090bf8(temp_r0_2, temp_r5, temp_r4);
    }
    var_r0 = 1;
    if (var_r6 == 0) {
        var_r0 = 0;
    }
    func_02076f74(var_r0);
    return 1;
}
