/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202e778();                            /* extern */
extern M2C_UNK *data_020dc070;
extern M2C_UNK *data_020dc074;
extern M2C_UNK data_020ef7e8;
extern M2C_UNK func_0202e6d0;
extern M2C_UNK func_0202e72c;

void func_0202e698(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_020ef7e8, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_020ef7e8, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_020ef7e8, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_020ef7e8, s32 *, 0x18) = arg3;
    func_0202e778();
    if (arg4 != 0) {
        data_020dc070 = &func_0202e6d0;
        data_020dc074 = &func_0202e72c;
    }
}
