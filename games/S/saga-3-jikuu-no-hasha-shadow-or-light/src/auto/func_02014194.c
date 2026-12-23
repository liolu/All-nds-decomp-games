/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020128c8();                         /* extern */
extern M2C_UNK data_02136658;

void func_02014194(void) {
    if (M2C_FIELD(&data_02136658, u16 *, 0) == 0) {
        M2C_FIELD(&data_02136658, u16 *, 0)    = 1U;
        M2C_FIELD(&data_02136658, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_02136658, s32 *, 0x10) = 0;
        func_020128c8(4);
        M2C_FIELD(&data_02136658, s32 *, 8) = 0;
        M2C_FIELD(&data_02136658, s32 *, 4) = 0;
    }
}
