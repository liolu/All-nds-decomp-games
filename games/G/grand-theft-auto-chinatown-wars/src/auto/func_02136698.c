/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02134d74();                         /* extern */
extern M2C_UNK data_021f9810;

void func_02136698(void) {
    if (M2C_FIELD(&data_021f9810, u16 *, 0) == 0) {
        M2C_FIELD(&data_021f9810, u16 *, 0)    = 1U;
        M2C_FIELD(&data_021f9810, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_021f9810, s32 *, 0x10) = 0;
        func_02134d74(4);
        M2C_FIELD(&data_021f9810, s32 *, 8) = 0;
        M2C_FIELD(&data_021f9810, s32 *, 4) = 0;
    }
}
