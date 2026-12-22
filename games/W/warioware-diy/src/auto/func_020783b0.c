#include "m2c.h"

extern void *data_020c7904;
extern M2C_UNK data_021cd944;
extern s32 data_021cdb60;
extern s32 data_021cdb70;
extern s32 data_021cdb94;
extern M2C_UNK data_021cdba4;

void func_020783b0(void) {
    data_021cdb94                       = M2C_FIELD(data_020c7904, s32 *, 4);
    data_021cdb60                       = M2C_FIELD(data_020c7904, s32 *, 8);
    data_021cdb70                       = M2C_FIELD(data_020c7904, s32 *, 0xC);
    M2C_FIELD(&data_021cdba4, s32 *, 0) = (s32) M2C_FIELD(data_020c7904, s32 *, 0x10);
    M2C_FIELD(&data_021cdba4, s32 *, 4) = (s32) M2C_FIELD(data_020c7904, s32 *, 0x14);
    M2C_FIELD(&data_021cd944, s32 *, 8) = (s32) (M2C_FIELD(&data_021cd944, s32 *, 8) | 2);
}
