#include "m2c.h"

s32 func_0203356c();                                /* extern */
extern M2C_UNK data_0213a35c;
extern u8 data_0216507c;
extern void *data_02272620;

void func_020aabf0(void) {
    u32 temp_r1;

    if (data_0216507c == 1) {
        if (func_0203356c() == 0) {
            return;
        }
        M2C_FIELD(&data_0213a35c, M2C_UNK(**)(), 0x28)();
        return;
    }
    temp_r1                               = M2C_FIELD(data_02272620, u32 *, 0x18);
    M2C_FIELD(data_02272620, u32 *, 0x18) = (u32) (temp_r1 + 1);
    if (temp_r1 <= 0x78U) {
        return;
    }
    M2C_FIELD(&data_0213a35c, M2C_UNK(**)(), 0x2C)();
}
