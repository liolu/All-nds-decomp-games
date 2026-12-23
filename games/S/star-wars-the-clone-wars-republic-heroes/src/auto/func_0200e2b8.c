/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006814();                            /* extern */
M2C_UNK func_020857ec();                 /* extern */
void **func_0208586c();                     /* extern */

void func_0200e2b8(void *arg0) {
    s32 temp_r4;
    void **temp_r0;
    void *var_r5;

    var_r5 = arg0;
    func_02006814();
    temp_r4                                                    = M2C_FIELD(var_r5, s32 *, 8);
    M2C_FIELD(func_0208586c(temp_r4, 0xD1D8F58C), s32 *, 0xDC) = 0x3E0D;
    M2C_FIELD(func_0208586c(temp_r4, 0x6C3B9FE9), s32 *, 0xDC) = 0x3E0D;
    temp_r0                                                    = func_0208586c(temp_r4, 0xE9D3E6C5);
    M2C_FIELD(var_r5, void ***, 0x30)                          = temp_r0;
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x20)(temp_r0, 0);
    if (var_r5 != NULL) {
        var_r5 += 0x2C;
    }
    func_020857ec(temp_r4, var_r5);
}
