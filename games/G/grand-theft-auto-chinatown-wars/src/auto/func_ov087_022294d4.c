/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf0();           /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020b7774();                        /* extern */
M2C_UNK func_ov087_02229558(); /* extern */
extern s32 data_ov087_0222af64;
extern M2C_UNK data_ov087_0222b294;
extern M2C_UNK data_ov087_0222b2d0;
extern M2C_UNK data_ov087_0222c1d4;

void func_ov087_022294d4(void *arg0, s32 arg1) {
    M2C_UNK spC;
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10;
    s32 var_r7;

    sp10 = arg1;
    spC  = arg0;
    func_02016cf0(arg0, &data_ov087_0222c1d4);
    var_r7 = 0;
    do {
        func_020a3818(sp14, ((M2C_UNK *) ((s8 *) &data_ov087_0222b2d0 + var_r7 * 0xC)));
        func_020a3818(sp20, ((M2C_UNK *) ((s8 *) &data_ov087_0222b294 + var_r7 * 0xC)));
        func_ov087_02229558(spC, func_020b7774(0, 2), sp20, *((s32 *) ((s8 *) &data_ov087_0222af64 + var_r7 * 4)), sp14, 0xFF,
                            0x19);
        var_r7 += 1;
    } while (var_r7 < 5);
    M2C_FIELD(spC, s32 *, 0x434) = 0;
    M2C_FIELD(spC, s32 *, 0x438) = 0;
    if (sp10 != 0) {
        M2C_FIELD(spC, s32 *, 0x430) = sp10;
    }
}
