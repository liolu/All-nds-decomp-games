#include "m2c.h"

void *func_020330f0(u16);
s32 func_02033108(M2C_UNK *, M2C_UNK *, M2C_UNK *);
extern M2C_UNK data_02069a40;
extern M2C_UNK data_0206e678;
extern M2C_UNK data_0206e684;
extern M2C_UNK data_0206e9ec;

void func_02004a9c(void) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0                                 = func_02033108(&data_02069a40, &data_0206e684, &data_0206e678);
    M2C_FIELD(&data_0206e9ec, s32 *, 4)     = temp_r0;
    temp_r0_2                               = func_020330f0((u16) temp_r0);
    M2C_FIELD(&data_0206e9ec, void **, 0xC) = temp_r0_2;
    M2C_FIELD(&data_0206e9ec, s32 *, 0)     = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x18);
}
