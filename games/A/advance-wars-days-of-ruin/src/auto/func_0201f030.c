#include "m2c.h"

extern void *data_020faf98;
extern s32 data_021372ac;
extern s32 data_021372bc;
extern s32 data_021372e0;
extern M2C_UNK data_021372f0;
extern M2C_UNK data_02138ac0;

void func_0201f030(void) {
    data_021372e0                       = M2C_FIELD(data_020faf98, s32 *, 4);
    data_021372ac                       = M2C_FIELD(data_020faf98, s32 *, 8);
    data_021372bc                       = M2C_FIELD(data_020faf98, s32 *, 0xC);
    M2C_FIELD(&data_021372f0, s32 *, 0) = (s32) M2C_FIELD(data_020faf98, s32 *, 0x10);
    M2C_FIELD(&data_021372f0, s32 *, 4) = (s32) M2C_FIELD(data_020faf98, s32 *, 0x14);
    M2C_FIELD(&data_02138ac0, s32 *, 8) = (s32) (M2C_FIELD(&data_02138ac0, s32 *, 8) | 2);
}
