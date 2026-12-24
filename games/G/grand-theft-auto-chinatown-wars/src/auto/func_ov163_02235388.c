/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020538f4();                            /* extern */
extern M2C_UNK data_021e263c;

void func_ov163_02235388(void *arg0) {
    s32 var_r2;
    void **temp_r0;

    func_020538f4();
    var_r2                      = 0;
    M2C_FIELD(arg0, s8 *, 0xE8) = 0;
    temp_r0                     = *M2C_FIELD(&data_021e263c, void ****, 0x48);
    if (temp_r0 == NULL) {
        var_r2 = -1;
    }
    if (var_r2 != -1) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u32), 8)(temp_r0,
                                                              (u32) (M2C_FIELD(&data_021e263c, s32 *, 0x4C) * 4) >> 2);
        }
        M2C_FIELD(arg0, s8 *, 0xE9) = 0;
        M2C_FIELD(arg0, s8 *, 0xEA) = 0;
    }
}
