/* compiler: dsi/1.2 */
#include "m2c.h"

u32 func_02003728();                             /* extern */
s32 func_020039a0();                   /* extern */
M2C_UNK func_ov003_02261810();                /* extern */
M2C_UNK func_ov003_02261f4c();           /* extern */
extern s32 data_ov003_022a7a7c;
extern s32 data_ov003_022abb34;

void func_ov003_02260fdc(void *arg0) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;

    temp_r6 = M2C_FIELD(arg0, s32 *, 0x80);
    if (temp_r6 > 0) {
        temp_r7 = data_ov003_022a7a7c;
        if ((u32) temp_r6 > func_02003728(temp_r7)) {
            temp_r6_2 = data_ov003_022a7a7c;
            temp_r5   = M2C_FIELD(arg0, s32 *, 0x7C);
            if (func_020039a0(temp_r5, temp_r6_2, func_02003728(temp_r6_2)) == 0) {
                func_ov003_02261f4c(arg0, temp_r5 + func_02003728(temp_r7));
                M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 5, data_ov003_022abb34,
                                                                               M2C_FIELD(arg0, s32 *, 0x494));
            }
        }
    }
    M2C_FIELD(arg0, M2C_UNK(**)(void *, M2C_UNK, s32, s32), 0x488)(arg0, 4, data_ov003_022abb34,
                                                                   M2C_FIELD(arg0, s32 *, 0x494));
    func_ov003_02261810(arg0);
}
