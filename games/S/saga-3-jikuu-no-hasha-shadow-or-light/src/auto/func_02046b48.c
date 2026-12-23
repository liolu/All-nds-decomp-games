/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02049af0();                            /* extern */
M2C_UNK func_0204d858();                      /* extern */
M2C_UNK func_0204d978();                      /* extern */
extern M2C_UNK data_021137a8;

void *func_02046b48(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_02049af0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021137a8;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0xC4) & ~1;
    M2C_FIELD(arg0, s32 *, 0xC4)   = temp_r0;
    temp_r0_2                      = temp_r0 & ~2;
    M2C_FIELD(arg0, s32 *, 0xC4)   = temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0xC4)   = (s32) (temp_r0_2 & ~4);
    M2C_FIELD(arg0, s32 *, 0xC8)   = 1;
    M2C_FIELD(arg0, s32 *, 0xCC)   = 0;
    func_0204d858(arg0 + 0xD0);
    func_0204d978(arg0 + 0xD8);
    return arg0;
}
