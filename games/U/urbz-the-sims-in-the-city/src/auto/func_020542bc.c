/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02053b70();                            /* extern */
extern M2C_UNK data_02141120;
extern M2C_UNK data_021420e8;

void func_020542bc(s32 arg0) {
    M2C_FIELD(&data_02141120, s32 *, 0x81C) = arg0;
    M2C_FIELD(&data_021420e8, s8 *, 0)      = 0;
    M2C_FIELD(&data_021420e8, s32 *, 8)     = 0;
    M2C_FIELD(&data_021420e8, s32 *, 0x10)  = 0;
    M2C_FIELD(&data_021420e8, s32 *, 4)     = 0;
    M2C_FIELD(&data_021420e8, s32 *, 0xC)   = 0;
    func_02053b70();
}
