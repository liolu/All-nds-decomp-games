/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02033010();                            /* extern */
extern M2C_UNK *data_020ea95c;
extern M2C_UNK *data_020ea960;
extern M2C_UNK data_02104290;
extern M2C_UNK func_02032f5c;
extern M2C_UNK func_02032fc0;

void func_02032f24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_02104290, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_02104290, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_02104290, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_02104290, s32 *, 0x18) = arg3;
    func_02033010();
    if (arg4 != 0) {
        data_020ea95c = &func_02032f5c;
        data_020ea960 = &func_02032fc0;
    }
}
