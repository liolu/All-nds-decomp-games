#include "m2c.h"

s32 *func_0200a7e4();                        /* extern */
extern u8 data_02164f82;
extern s32 *data_022726a4;

void func_020b4420(void) {
    s32 *temp_r0;
    s32 var_r0;

    temp_r0                               = func_0200a7e4(0x28);
    data_022726a4                         = temp_r0;
    *temp_r0                              = 0;
    var_r0                                = 1;
    M2C_FIELD(data_022726a4, s8 *, 4)     = 0;
    M2C_FIELD(data_022726a4, s32 *, 8)    = 0;
    M2C_FIELD(data_022726a4, s32 *, 0xC)  = 0;
    M2C_FIELD(data_022726a4, s32 *, 0x10) = 0;
    M2C_FIELD(data_022726a4, s32 *, 0x14) = 0;
    M2C_FIELD(data_022726a4, s8 *, 0x18)  = 0;
    M2C_FIELD(data_022726a4, s32 *, 0x1C) = 0;
    M2C_FIELD(data_022726a4, s32 *, 0x20) = 1;
    if (data_02164f82 != 1) {
        var_r0 = 0;
    }
    M2C_FIELD(data_022726a4, s32 *, 0x24) = var_r0;
}
