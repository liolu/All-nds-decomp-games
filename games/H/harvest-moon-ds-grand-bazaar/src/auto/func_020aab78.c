#include "m2c.h"

extern M2C_UNK data_0213a35c;
extern u8 data_0216507c;
extern void *data_02272620;

void func_020aab78(void) {
    u32 temp_r1;
    u32 temp_r1_2;

    if (data_0216507c == 2) {
        temp_r1                               = M2C_FIELD(data_02272620, u32 *, 0x18);
        M2C_FIELD(data_02272620, u32 *, 0x18) = (u32) (temp_r1 + 1);
        if (temp_r1 <= 0xB4U) {
            return;
        }
        M2C_FIELD(&data_0213a35c, M2C_UNK(**)(), 0x2C)();
        return;
    }
    temp_r1_2                             = M2C_FIELD(data_02272620, u32 *, 0x18);
    M2C_FIELD(data_02272620, u32 *, 0x18) = (u32) (temp_r1_2 + 1);
    if (temp_r1_2 <= 0xB4U) {
        return;
    }
    M2C_FIELD(&data_0213a35c, M2C_UNK(**)(), 0x2C)();
}
