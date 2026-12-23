/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02025ee8();                    /* extern */
extern s32 data_020ada00;
extern M2C_UNK func_0201f26c;

s32 func_0201f220(void *arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r0 * 4)), s32 *, 0x14);
    func_02025ee8(data_020ada00, temp_r4);
    M2C_FIELD(arg0, s32 *, 0x78)     = temp_r4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_0201f26c;
    return 1;
}
