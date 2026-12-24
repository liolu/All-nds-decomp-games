/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern void *data_020d5fe4;

void func_020187cc(void *arg0, s16 arg1) {
    M2C_FIELD(data_020d5fe4, s32 *, 0x14)   = (s32) M2C_FIELD(data_020d5fe4, s32 *, 0xC);
    M2C_FIELD(data_020d5fe4, s32 *, 0x18)   = (s32) M2C_FIELD(data_020d5fe4, s32 *, 0x10);
    M2C_FIELD(data_020d5fe4, s32 *, 0x1C)   = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x38) >> 8);
    M2C_FIELD(data_020d5fe4, s32 *, 0x20)   = (s32) ((s32) M2C_FIELD(arg0, s32 *, 0x3C) >> 8);
    M2C_FIELD(data_020d5fe4, s16 *, 0x26)   = 0;
    M2C_FIELD(data_020d5fe4, s16 *, 0x24)   = arg1;
    M2C_FIELD(data_020d5fe4, void **, 0x2C) = arg0;
    M2C_FIELD(data_020d5fe4, void **, 0x28) = arg0;
    M2C_FIELD(data_020d5fe4, s16 *, 0)      = 2;
}
