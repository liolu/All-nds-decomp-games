/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0204a7a0();                    /* extern */
M2C_UNK func_02076f74();                     /* extern */
void *func_ov001_02146a14();                        /* extern */
M2C_UNK func_ov001_02149b20(); /* extern */

s32 func_ov001_02148e8c(void) {
    s32 var_r5;
    u8 temp_r1;
    void *temp_r0;
    void *temp_r0_2;

    var_r5  = 0;
    temp_r0 = func_ov001_02146a14();
    if ((func_0204a7a0(temp_r0 + 8, 0x1000) != 0) && (temp_r0_2 = M2C_FIELD(temp_r0, void **, 0x8C4), (temp_r0_2 != NULL))) {
        temp_r1 = M2C_FIELD(temp_r0_2, u8 *, 0x621);
        func_ov001_02149b20(M2C_FIELD(temp_r0_2, u8 *, 0x620), temp_r1, (u8) (temp_r1 + 1), 0, 0, 1);
        var_r5 = 1;
    }
    if (var_r5 == 0) {
        func_02076f74(2);
    }
    return 1;
}
