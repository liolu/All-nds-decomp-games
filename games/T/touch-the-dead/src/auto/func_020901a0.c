/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u16 *func_0208f164();                       /* extern */
M2C_UNK func_0208fe94();                  /* extern */
extern s32 data_020d53c0;
extern s32 data_020dae8c;

void func_020901a0(s32 arg0) {
    u16 *temp_r0_2;
    u16 temp_r1;
    u16 var_r1;
    u16 var_r4;
    void *temp_r0;

    var_r1 = 0;
    do {
        temp_r0 = data_020dae8c + (var_r1 * 0x5D4);
        if (M2C_FIELD(temp_r0, u8 *, 0x1D52) != 0) {
            M2C_FIELD(temp_r0, s16 *, 0x1D4A) = 0;
        }
        var_r1 += 1;
    } while ((u32) var_r1 < 0x10U);
    data_020d53c0 = 0;
    var_r4        = 1;
    do {
        temp_r0_2 = func_0208f164(arg0, var_r4);
        if (temp_r0_2 != NULL) {
            temp_r1 = *temp_r0_2;
            if ((temp_r1 != 0xFFFF) && (temp_r1 != 0)) {
                func_0208fe94(temp_r0_2, var_r4);
            }
        }
        var_r4 += 1;
    } while ((u32) var_r4 <= 0xFU);
}
