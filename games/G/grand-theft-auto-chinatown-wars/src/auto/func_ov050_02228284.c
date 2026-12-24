/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020bde74();
M2C_UNK func_ov050_022282b8();
extern M2C_UNK data_021ebfe9;
void func_ov050_02228284(void *arg0) {
    s32 var_r2;
    s8 *temp_r0;
    func_020bde74(&data_021ebfe9, 0, 0);
    var_r2                            = 0;
    *((s32 *) (((s8 *) arg0) + 0x1C)) = 0;
    *((s8 *) (((s8 *) arg0) + 0x40))  = 1;
    do {
        temp_r0  = (arg0 + var_r2) + 0x20;
        *temp_r0 = 0;
        var_r2 += 1;
    } while (var_r2 < 0x20);
    func_ov050_022282b8(arg0);
}
