/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020153f8();                      /* extern */
M2C_UNK func_02018100();                            /* extern */
M2C_UNK func_020181a4();               /* extern */
extern M2C_UNK data_02180f60;

void *func_0201a028(void *arg0) {
    s32 sp0;
    void *temp_r2;

    func_02018100();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02180f60;
    func_020153f8(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x5C)   = 0x7FFFFFFF;
    temp_r2                        = arg0 + 0x5C;
    M2C_FIELD(temp_r2, s32 *, 4)   = -1;
    M2C_FIELD(temp_r2, s32 *, 8)   = -1;
    M2C_FIELD(temp_r2, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x6C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x70)   = 0;
    M2C_FIELD(arg0, s32 *, 0x74)   = 0;
    M2C_FIELD(arg0, s32 *, 0x78)   = 0;
    M2C_FIELD(arg0, s32 *, 0x7C)   = 2;
    M2C_FIELD(arg0, s32 *, 0x80)   = 0;
    sp0                            = 0;
    func_020181a4(arg0, &sp0);
    M2C_FIELD(arg0, s8 *, 4) = 0x1F;
    return arg0;
}
