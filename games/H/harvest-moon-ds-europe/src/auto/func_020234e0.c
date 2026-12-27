#include "m2c.h"

M2C_UNK func_02004bc4(void *, M2C_UNK);             /* extern */
M2C_UNK func_02018d60(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_02018dd8(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02022ad4(s32);                         /* extern */
s32 func_02022cc4(s8);                              /* extern */
s32 func_02022cf4(s8);                              /* extern */
M2C_UNK func_020233f4(void *, s32);                 /* extern */
M2C_UNK func_020247e4(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_021749c8;
extern M2C_UNK data_021749e4;
extern M2C_UNK data_021749f4;
extern M2C_UNK data_021790d4;
extern M2C_UNK data_02191ffc;

void *func_020234e0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r4;

    func_020247e4(arg0, 2, arg1, arg2);
    temp_r4                        = arg0 + 0x1694;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021790d4;
    func_02018d60(temp_r4, 0, 0, 0, 0xF4, 0x38);
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_021749f4;
    M2C_FIELD(temp_r4, s16 *, 0x34)      = -0xA;
    M2C_FIELD(temp_r4, s16 *, 0x36)      = -0x12;
    M2C_FIELD(temp_r4, s16 *, 0x38)      = 0x14;
    M2C_FIELD(temp_r4, s16 *, 0x3A)      = 0x12;
    M2C_FIELD(temp_r4, s32 *, 0x3C)      = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x1694)  = &data_021749c8;
    M2C_FIELD(temp_r4, M2C_UNK **, 0x30) = &data_021749e4;
    M2C_FIELD(arg0, s32 *, 0x16D4)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16D8)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16DC)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16E0)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16E4)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16E8)       = 0;
    M2C_FIELD(arg0, s32 *, 0x16EC)       = func_02022cc4(M2C_FIELD(arg0, s8 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x16F0)       = func_02022cf4(M2C_FIELD(arg0, s8 *, 0x10));
    func_02022ad4(M2C_FIELD(arg0, s32 *, 8));
    func_02018dd8(arg0 + 0x1694, &data_02191ffc, 0, 0);
    func_02004bc4(arg0 + 0x1698, 0);
    func_020233f4(arg0, M2C_FIELD(arg0, s32 *, 0xC));
    return arg0;
}
