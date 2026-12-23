/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02031b64();                            /* extern */
extern M2C_UNK *data_02129240;
extern M2C_UNK *data_02129244;
extern M2C_UNK data_0216126c;
extern M2C_UNK func_02031abc;
extern M2C_UNK func_02031b18;

void func_02031a84(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_FIELD(&data_0216126c, s32 *, 0xC)  = arg0;
    M2C_FIELD(&data_0216126c, s32 *, 0x10) = arg1;
    M2C_FIELD(&data_0216126c, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_0216126c, s32 *, 0x18) = arg3;
    func_02031b64();
    if (arg4 != 0) {
        data_02129240 = &func_02031abc;
        data_02129244 = &func_02031b18;
    }
}
