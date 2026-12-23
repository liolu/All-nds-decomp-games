/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b47c();                            /* extern */
extern M2C_UNK *data_0205dee8;
extern M2C_UNK *data_0205deec;
extern M2C_UNK data_02069c94;
extern M2C_UNK func_0202b3d4;
extern M2C_UNK func_0202b430;

void func_0202b39c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_02069c94, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_02069c94, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_02069c94, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_02069c94, s32 *, 0x18) = arg3;
    func_0202b47c();
    if (arg4 != 0) {
        data_0205dee8 = &func_0202b3d4;
        data_0205deec = &func_0202b430;
    }
}
