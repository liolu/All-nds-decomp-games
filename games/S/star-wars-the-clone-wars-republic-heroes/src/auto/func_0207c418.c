/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c0210;

void func_0207c418(void *arg0) {
    *(s32 *) 0x0400045C = M2C_FIELD(arg0, s32 *, 0);
    *(s32 *) 0x0400045C = M2C_FIELD(arg0, s32 *, 4);
    *(s32 *) 0x0400045C = M2C_FIELD(arg0, s32 *, 8);
    *(s32 *) 0x0400045C = M2C_FIELD(arg0, s32 *, 0xC);
    *(s32 *) 0x0400045C = M2C_FIELD(arg0, s32 *, 0x10);
    *(s32 *) 0x0400045C = M2C_FIELD(arg0, s32 *, 0x14);
    *(s32 *) 0x0400045C = M2C_FIELD(arg0, s32 *, 0x18);
    *(s32 *) 0x0400045C = M2C_FIELD(arg0, s32 *, 0x1C);
    *(s32 *) 0x0400045C = M2C_FIELD(arg0, s32 *, 0x20);
    *(s32 *) 0x0400045C = M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(&data_020c0210, s32 *, 0x10);
    *(s32 *) 0x0400045C = M2C_FIELD(arg0, s32 *, 0x28) - M2C_FIELD(&data_020c0210, s32 *, 0x14);
    *(s32 *) 0x0400045C = M2C_FIELD(arg0, s32 *, 0x2C) - M2C_FIELD(&data_020c0210, s32 *, 0x18);
}
