/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054564();
s32 func_02059ecc();
void func_02054da0();
extern M2C_UNK data_0215ecf0;

s32 func_020546f8(s32 arg0, s32 arg1) {
    func_02054564(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0215ecf0;
    M2C_FIELD(arg0, s32 *, 0xA4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xA8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xAC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xB0)   = 0;
    M2C_FIELD(arg0, s8 *, 0xB4)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)   = 0;
    M2C_FIELD(arg0, s8 *, 0xD4)    = 0;
    M2C_FIELD(arg0, s8 *, 0xD5)    = 0;
    func_02059ecc(arg0 + 0xD8, 0x4F, arg0, 0, /* extra? */ 0x29, /* extra? */ 0x100, /* extra? */ 0xA0, /* extra? */ 4,
                  /* extra? */ 0x20, /* extra? */ 0x14, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                  /* extra? */ 1);
    func_02054da0(arg0, 0);
    return arg0;
}
