/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u16 *func_0211ba30();                       /* extern */
M2C_UNK func_0211d498();                  /* extern */
extern s32 data_0216a980;
extern s32 data_0217044c;

void func_0211d7a4(s32 arg0) {
    u16 *temp_r0_2;
    u16 temp_r1;
    u16 var_r1;
    u16 var_r4;
    void *temp_r0;

    var_r1 = 0;
    do {
        temp_r0 = data_0217044c + (var_r1 * 0x5D4);
        if (M2C_FIELD(temp_r0, u8 *, 0x1D52) != 0) {
            M2C_FIELD(temp_r0, s16 *, 0x1D4A) = 0;
        }
        var_r1 += 1;
    } while ((u32) var_r1 < 0x10U);
    data_0216a980 = 0;
    var_r4        = 1;
    do {
        temp_r0_2 = func_0211ba30(arg0, var_r4);
        if (temp_r0_2 != NULL) {
            temp_r1 = *temp_r0_2;
            if ((temp_r1 != 0xFFFF) && (temp_r1 != 0)) {
                func_0211d498(temp_r0_2, var_r4);
            }
        }
        var_r4 += 1;
    } while ((u32) var_r4 <= 0xFU);
}
