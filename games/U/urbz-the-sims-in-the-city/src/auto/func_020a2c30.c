/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_0211bb78;
extern M2C_UNK data_02141120;

s32 func_020a2c30(void) {
    if (((u32) M2C_FIELD(&data_02141120, u8 *, 0xE) >= (u32) M2C_FIELD(&data_0211bb78, u8 *, 0)) &&
        ((u32) M2C_FIELD(&data_02141120, u8 *, 0xE) < (u32) M2C_FIELD(&data_0211bb78, u8 *, 1))) {
        return 8;
    }
    if (((u32) M2C_FIELD(&data_02141120, u8 *, 0xE) >= (u32) M2C_FIELD(&data_0211bb78, u8 *, 2)) &&
        ((u32) M2C_FIELD(&data_02141120, u8 *, 0xE) < (u32) M2C_FIELD(&data_0211bb78, u8 *, 3))) {
        return 9;
    }
    if (((u32) M2C_FIELD(&data_02141120, u8 *, 0xE) >= (u32) M2C_FIELD(&data_0211bb78, u8 *, 4)) &&
        ((u32) M2C_FIELD(&data_02141120, u8 *, 0xE) < (u32) M2C_FIELD(&data_0211bb78, u8 *, 5))) {
        return 0xA;
    }
    if (((u32) M2C_FIELD(&data_02141120, u8 *, 0xE) >= (u32) M2C_FIELD(&data_0211bb78, u8 *, 6)) &&
        ((u32) M2C_FIELD(&data_02141120, u8 *, 0xE) < (u32) M2C_FIELD(&data_0211bb78, u8 *, 7))) {
        return 0xB;
    }
    return 0x17;
}
