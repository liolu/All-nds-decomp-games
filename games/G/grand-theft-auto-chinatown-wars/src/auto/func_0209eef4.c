/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209f8a4();                      /* extern */
u16 *func_020a110c();                               /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_02161da8;

void *func_0209eef4(void *arg0, s32 arg1) {
    u16 *temp_r0;

    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02161da8;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 2;
    M2C_FIELD(arg0, s32 *, 0x20)   = 6;
    M2C_FIELD(arg0, s32 *, 0x24)   = 6;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    func_0209f8a4(arg0 + 0x2C);
    func_020aa740(arg0 + 0x38);
    M2C_FIELD(arg0, s8 *, 0x4C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    M2C_FIELD(arg0, s32 *, 0x54) = 4;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x5C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    temp_r0                      = func_020a110c();
    *temp_r0 += 1;
    return arg0;
}
