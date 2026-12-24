/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
s32 func_020a1590();               /* extern */
s32 func_ov087_02225a74();                       /* extern */
void *func_ov087_02225c04();                /* extern */
M2C_UNK func_ov087_02225e0c();              /* extern */

void func_ov087_02225d88(s32 arg0, s32 arg1) {
    M2C_UNK sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r7;
    s32 var_r4;
    void *temp_r6;

    sp0    = arg1;
    var_r4 = 0;
    if (func_ov087_02225a74(arg0 + 0x6DC) > 0) {
        sp4 = arg0;
        sp4 = arg0 + 0x1C;
        do {
            temp_r7 = M2C_FIELD(func_ov087_02225c04(arg0 + 0x6DC, var_r4), s32 *, 0x1C);
            if ((temp_r7 != -1) &&
                ((sp0 != 0) || (temp_r6 = func_ov087_02225c04(arg0 + 0x6DC, var_r4), func_02001970(&sp8, 0x1E000),
                                (func_020a1590(temp_r6 + 0x14, &sp8) != 0)))) {
                func_ov087_02225e0c(sp4 + (temp_r7 * 0x90), 0);
            }
            var_r4 += 1;
        } while (var_r4 < func_ov087_02225a74(arg0 + 0x6DC));
    }
}
