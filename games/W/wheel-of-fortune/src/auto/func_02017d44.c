/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02012b84();                      /* extern */
M2C_UNK func_02092c88();                            /* extern */
M2C_UNK func_02092d24();               /* extern */
extern M2C_UNK data_020dac48;

void *func_02017d44(void *arg0) {
    s32 sp0;
    void *temp_r2;

    func_02092c88();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dac48;
    func_02012b84(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0x7FFFFFFF;
    temp_r2                        = arg0 + 0x5C;
    M2C_FIELD(temp_r2, s32 *, 4)   = -1;
    M2C_FIELD(temp_r2, s32 *, 8)   = -1;
    M2C_FIELD(arg0, s32 *, 0x7C)   = 2;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    M2C_FIELD(temp_r2, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    M2C_FIELD(arg0, s32 *, 0x78)   = 0;
    sp0                            = 0;
    func_02092d24(arg0, &sp0);
    M2C_FIELD(arg0, s8 *, 4) = 0x1F;
    return arg0;
}
