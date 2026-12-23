/* compiler: dsi/1.1p1 */
#include "m2c.h"

s8 func_0202e7e0();   /* extern */
s32 func_02079c88(); /* extern */
M2C_UNK func_020b433c();                /* extern */
s32 func_020b439c();                    /* extern */
s32 func_ov003_02137e78();                    /* extern */
M2C_UNK func_ov003_02137efc();                /* extern */

s32 func_ov003_02137610(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x48);
    var_r5  = 1;
    switch (temp_r0) {                              /* irregular */
        case 4:
            if (func_ov003_02137e78(arg0 + 0xB8) != 0) {
                var_r5                       = func_02079c88(arg0 + 0x44, 6, 0xA0, 0, M2C_FIELD(arg0, s32 *, 0x40));
                M2C_FIELD(arg0, s8 *, 0x4C)  = func_0202e7e0(0, 0x1F, 4, M2C_FIELD(arg0, s32 *, 0x40));
                M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + 1);
                if (var_r5 != 0) {
                    M2C_FIELD(arg0, s32 *, 0x48) = 1;
                }
            }
            break;
        case 5:
            var_r5                       = func_02079c88(arg0 + 0x44, 6, 0, 0xA0, M2C_FIELD(arg0, s32 *, 0x40));
            M2C_FIELD(arg0, s8 *, 0x4C)  = func_0202e7e0(0x1F, 0, 4, M2C_FIELD(arg0, s32 *, 0x40));
            M2C_FIELD(arg0, s32 *, 0x40) = (s32) (M2C_FIELD(arg0, s32 *, 0x40) + 1);
            if (var_r5 != 0) {
                if (func_020b439c(M2C_FIELD(arg0, s16 *, 0x4E), 1) != 0) {
                    func_020b433c(M2C_FIELD(arg0, s16 *, 0x4E), 4);
                    func_ov003_02137efc(arg0 + 0xB8);
                }
                M2C_FIELD(arg0, s32 *, 0x48) = 0;
            }
            break;
    }
    return var_r5;
}
