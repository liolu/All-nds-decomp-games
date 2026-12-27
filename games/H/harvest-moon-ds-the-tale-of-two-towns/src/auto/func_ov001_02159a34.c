/* compiler: dsi/1.2 */
#include "m2c.h"

s32 *func_0200a3f0();                        /* extern */
extern M2C_UNK data_ov001_02259d60;

void func_ov001_02159a34(void) {
    s32 *temp_r0;

    temp_r0                                                            = func_0200a3f0(0x28);
    M2C_FIELD(&data_ov001_02259d60, s32 **, 4)                         = temp_r0;
    *temp_r0                                                           = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, s32 **, 4), s8 *, 4)     = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, s32 **, 4), s32 *, 8)    = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, s32 **, 4), s32 *, 0xC)  = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, s32 **, 4), s32 *, 0x10) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, s32 **, 4), s32 *, 0x14) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, s32 **, 4), s8 *, 0x18)  = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, s32 **, 4), s32 *, 0x1C) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, s32 **, 4), s32 *, 0x20) = 1;
    M2C_FIELD(M2C_FIELD(&data_ov001_02259d60, s32 **, 4), s32 *, 0x24) = 0;
}
