/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_0205ad30;
extern M2C_UNK data_0205ade8;

void func_02026bb0(s32 arg0, s32 arg1, s8 arg2, s32 arg3) {
    s32 temp_r6;

    temp_r6                                = M2C_FIELD(data_0205ad30, s32 *, 0);
    M2C_FIELD(&data_0205ade8, s32 *, 0)    = temp_r6;
    M2C_FIELD(&data_0205ade8, s32 *, 4)    = (s32) M2C_FIELD(data_0205ad30, s32 *, 4);
    M2C_FIELD(&data_0205ade8, s32 *, 8)    = (s32) M2C_FIELD(data_0205ad30, s32 *, 8);
    M2C_FIELD(&data_0205ade8, s32 *, 0xC)  = (s32) M2C_FIELD(data_0205ad30, s32 *, 0xC);
    M2C_FIELD(&data_0205ade8, s32 *, 0x10) = (s32) M2C_FIELD(data_0205ad30, s32 *, 0x10);
    M2C_FIELD(&data_0205ade8, s32 *, 0x14) = (s32) M2C_FIELD(data_0205ad30, s32 *, 0x14);
    M2C_FIELD(&data_0205ade8, s32 *, 0x18) = (s32) M2C_FIELD(data_0205ad30, s32 *, 0x18);
    M2C_FIELD(&data_0205ade8, s32 *, 0x1C) = temp_r6;
    M2C_FIELD(&data_0205ade8, s32 *, 0x30) = arg0;
    M2C_FIELD(&data_0205ade8, s32 *, 0x28) = arg1;
    M2C_FIELD(&data_0205ade8, s8 *, 0x2C)  = arg2;
    M2C_FIELD(&data_0205ade8, s32 *, 0x24) = 0;
    M2C_FIELD(&data_0205ade8, s32 *, 0x20) = 1;
    M2C_FIELD(&data_0205ade8, s32 *, 0x34) = arg3;
}
