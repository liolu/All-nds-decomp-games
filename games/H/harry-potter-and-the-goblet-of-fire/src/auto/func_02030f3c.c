/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02030e74();                                /* extern */
extern s16 data_020f1ee8;
extern s16 data_020f1ef0;
extern s32 data_020f1f00;
extern s32 data_020f1f10;
extern M2C_UNK data_020f1f20;

s32 func_02030f3c(s32 arg0, void *arg1, s16 arg2) {
    data_020f1f00                         = 2;
    data_020f1f10                         = arg0;
    data_020f1ee8                         = arg2;
    M2C_FIELD(&data_020f1f20, s16 *, 4)   = 0;
    data_020f1ef0                         = 0;
    M2C_FIELD(&data_020f1f20, u16 *, 0xC) = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(&data_020f1f20, u16 *, 0xA) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(&data_020f1f20, u16 *, 8)   = (u16) M2C_FIELD(arg1, u16 *, 0);
    if (func_02030e74() == 0) {
        data_020f1f00 = 9;
        return 0;
    }
    return 1;
}
