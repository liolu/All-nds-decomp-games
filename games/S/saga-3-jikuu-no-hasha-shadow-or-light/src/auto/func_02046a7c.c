/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ff84f4();                      /* extern */
M2C_UNK func_01ff86c0();                            /* extern */
extern M2C_UNK data_02110374;
extern M2C_UNK data_02113528;
extern M2C_UNK data_02113654;

void *func_02046a7c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r1;

    func_01ff86c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02113528;
    func_01ff84f4(arg0 + 0x70);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02113654;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0xC4) & ~1;
    M2C_FIELD(arg0, s32 *, 0xC4)   = temp_r0;
    temp_r0_2                      = temp_r0 & ~2;
    M2C_FIELD(arg0, s32 *, 0xC4)   = temp_r0_2;
    temp_r0_3                      = temp_r0_2 & ~4;
    M2C_FIELD(arg0, s32 *, 0xC4)   = temp_r0_3;
    temp_r0_4                      = temp_r0_3 & ~8;
    M2C_FIELD(arg0, s32 *, 0xC4)   = temp_r0_4;
    temp_r0_5                      = temp_r0_4 & ~0x10;
    M2C_FIELD(arg0, s32 *, 0xC4)   = temp_r0_5;
    temp_r1                        = 0x20 | temp_r0_5;
    M2C_FIELD(arg0, s32 *, 0xC4)   = temp_r1;
    M2C_FIELD(arg0, s32 *, 0xC4)   = (s32) (temp_r1 | 0x40);
    M2C_FIELD(arg0, s32 *, 0xC8)   = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02110374;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0x11;
    return arg0;
}
