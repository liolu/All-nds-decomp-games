/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_020a7110;
extern s32 data_020c597c;
extern s32 data_020c598c;
extern s32 data_020c59b0;
extern M2C_UNK data_020c59c0;
extern M2C_UNK data_020c71a0;

void func_02082d94(void) {
    data_020c59b0                       = M2C_FIELD(data_020a7110, s32 *, 4);
    data_020c597c                       = M2C_FIELD(data_020a7110, s32 *, 8);
    data_020c598c                       = M2C_FIELD(data_020a7110, s32 *, 0xC);
    M2C_FIELD(&data_020c59c0, s32 *, 0) = (s32) M2C_FIELD(data_020a7110, s32 *, 0x10);
    M2C_FIELD(&data_020c59c0, s32 *, 4) = (s32) M2C_FIELD(data_020a7110, s32 *, 0x14);
    M2C_FIELD(&data_020c71a0, s32 *, 8) = (s32) (2 | M2C_FIELD(&data_020c71a0, s32 *, 8));
}
