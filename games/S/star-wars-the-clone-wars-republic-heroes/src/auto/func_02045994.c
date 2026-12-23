/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02045eac();        /* extern */
extern M2C_UNK data_020a982c;
extern M2C_UNK data_020a9854;

void *func_02045994(void *arg0, M2C_UNK arg1, void *arg2, s32 arg3) {
    func_02045eac(arg0, arg1, arg3);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_020a982c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_020a9854;
    M2C_FIELD(arg0, s32 *, 0xCC)     = 0;
    M2C_FIELD(arg0, s32 *, 0xD0)     = 0;
    M2C_FIELD(arg0, s32 *, 0xD4)     = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xD8)     = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0xDC)     = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xE0)     = (s32) M2C_FIELD(arg2, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0xE4)     = (s32) M2C_FIELD(arg2, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0xE8)     = (s32) M2C_FIELD(arg2, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0xEC)     = (s32) M2C_FIELD(arg2, s32 *, 0x18);
    return arg0;
}
