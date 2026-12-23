/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201d604();                      /* extern */
extern M2C_UNK data_0214d4e8;

void *func_020cf938(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214d4e8;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    temp_r1                        = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    temp_r0                        = temp_r1 + 4;
    M2C_FIELD(temp_r0, void **, 4) = temp_r0;
    M2C_FIELD(temp_r1, void **, 4) = temp_r0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0x26E984;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0x26E984;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0x1F;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 4;
    func_0201d604(arg0 + 0x30);
    return arg0;
}
