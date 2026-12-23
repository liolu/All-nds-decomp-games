/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202e638();                            /* extern */
extern M2C_UNK *data_020dc068;
extern M2C_UNK *data_020dc06c;
extern M2C_UNK data_020ef7d4;
extern M2C_UNK func_0202e584;
extern M2C_UNK func_0202e608;

void func_0202e54c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(&data_020ef7d4, s32 *, 8)    = arg0;
    M2C_FIELD(&data_020ef7d4, s32 *, 0xC)  = arg1;
    M2C_FIELD(&data_020ef7d4, s32 *, 0x10) = arg2;
    func_0202e638();
    if (arg3 != 0) {
        data_020dc068 = &func_0202e584;
        data_020dc06c = &func_0202e608;
    }
}
