/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c97e4();                  /* extern */
u16 *func_020d1f08();                       /* extern */
extern s32 data_0210fbd4;
extern s32 data_0211568c;

void func_020c9af0(s32 arg0) {
    u16 *temp_r0_2;
    u16 temp_r1;
    u16 var_r1;
    u16 var_r4;
    void *temp_r0;

    var_r1 = 0;
    do {
        temp_r0 = data_0211568c + (var_r1 * 0x5D4);
        if (M2C_FIELD(temp_r0, u8 *, 0x1D52) != 0) {
            M2C_FIELD(temp_r0, s16 *, 0x1D4A) = 0;
        }
        var_r1 += 1;
    } while ((u32) var_r1 < 0x10U);
    data_0210fbd4 = 0;
    var_r4        = 1;
    do {
        temp_r0_2 = func_020d1f08(arg0, var_r4);
        if (temp_r0_2 != NULL) {
            temp_r1 = *temp_r0_2;
            if ((temp_r1 != 0xFFFF) && (temp_r1 != 0)) {
                func_020c97e4(temp_r0_2, var_r4);
            }
        }
        var_r4 += 1;
    } while ((u32) var_r4 <= 0xFU);
}
