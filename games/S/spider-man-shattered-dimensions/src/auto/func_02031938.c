/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02031a24();                            /* extern */
extern M2C_UNK *data_02129238;
extern M2C_UNK *data_0212923c;
extern M2C_UNK data_02161258;
extern M2C_UNK func_02031970;
extern M2C_UNK func_020319f4;

void func_02031938(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_02161258, s32 *, 8)    = arg0;
    M2C_FIELD(&data_02161258, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_02161258, s32 *, 0x10) = arg2;
    func_02031a24();
    if (arg3 != 0) {
        data_02129238 = &func_02031970;
        data_0212923c = &func_020319f4;
    }
}
