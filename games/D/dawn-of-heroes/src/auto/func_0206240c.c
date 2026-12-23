/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02084d2c();                         /* extern */
M2C_UNK func_02092d60();            /* extern */
extern M2C_UNK data_020c4318;

void func_0206240c(void *arg0, s16 arg1, s32 arg2, s32 arg3) {
    if (M2C_FIELD(&data_020c4318, void **, 4) == NULL) {
        func_02092d60(arg0, 0, 0x64);
        M2C_FIELD(arg0, s16 *, 8)             = arg1;
        M2C_FIELD(arg0, s16 *, 0xA)           = 1;
        M2C_FIELD(arg0, s16 *, 4)             = 1;
        M2C_FIELD(arg0, s16 *, 6)             = 0;
        M2C_FIELD(arg0, s8 *, 0xC)            = 0;
        M2C_FIELD(arg0, s32 *, 0x10)          = 0;
        M2C_FIELD(&data_020c4318, void **, 4) = arg0;
        func_02084d2c(arg3);
    }
}
