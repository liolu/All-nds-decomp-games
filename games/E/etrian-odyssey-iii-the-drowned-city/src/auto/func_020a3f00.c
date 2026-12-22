/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020a23a0();                                /* extern */
M2C_UNK func_020aef78();                            /* extern */
M2C_UNK func_020af160();                            /* extern */

void func_020a3f00(void) {
    s32 temp_r4;
    u8 var_r5;

    temp_r4 = func_020a23a0();
    var_r5  = 0;
    do {
        if (M2C_FIELD((temp_r4 + (var_r5 * 2)), u16 *, 0x78) != 0) {
            func_020af160();
        }
        var_r5 += 1;
    } while ((u32) var_r5 < 8U);
    func_020aef78();
}
