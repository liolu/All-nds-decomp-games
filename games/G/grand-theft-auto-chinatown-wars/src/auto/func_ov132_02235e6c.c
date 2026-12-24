/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 _s32_div_f();                        /* extern */
M2C_UNK func_ov132_02235dbc();                   /* extern */
extern s32 data_ov132_02236760;
extern M2C_UNK data_ov132_022369a0;

void func_ov132_02235e6c(void) {
    if ((M2C_FIELD(&data_ov132_022369a0, s32 *, 0x10) == 0) && (M2C_FIELD(&data_ov132_022369a0, u8 *, 0) == 0)) {
        func_ov132_02235dbc(0);
        data_ov132_02236760                          = _s32_div_f(M2C_FIELD(&data_ov132_022369a0, s16 *, 4), 0x60);
        M2C_FIELD(&data_ov132_022369a0, s32 *, 0x10) = 0x64;
        return;
    }
    M2C_FIELD(&data_ov132_022369a0, s32 *, 0x10) = 0x64;
}
