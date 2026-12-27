#include "m2c.h"

M2C_UNK func_0203caa8();                     /* extern */
s32 func_0203ceb8();         /* extern */
M2C_UNK func_0203e4dc();                     /* extern */
s32 func_0203e9c0();    /* extern */
extern M2C_UNK data_020ccae4;
extern M2C_UNK data_020d7910;

void *func_02090858(void *arg0, s16 arg1, s16 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d7910;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = -1;
    M2C_FIELD(arg0, u8 *, 0x18)    = 0U;
    temp_r0                        = func_0203ceb8(M2C_FIELD(&data_020ccae4, s32 *, 0), M2C_FIELD(&data_020ccae4, s32 *, 4),
                                                   (s16) (M2C_FIELD(&data_020ccae4, s16 *, 0x10) + arg1),
                                                   (s16) (M2C_FIELD(&data_020ccae4, s16 *, 0x12) + arg2), 0);
    M2C_FIELD(arg0, s32 *, 4)      = temp_r0;
    func_0203caa8(temp_r0, M2C_FIELD(&data_020ccae4, u8 *, 0x14));
    temp_r0_2                 = func_0203ceb8(M2C_FIELD(&data_020ccae4, s32 *, 0x30), M2C_FIELD(&data_020ccae4, s32 *, 0x34),
                                              (s16) (M2C_FIELD(&data_020ccae4, s16 *, 0x40) + arg1),
                                              (s16) (M2C_FIELD(&data_020ccae4, s16 *, 0x42) + arg2), 0);
    M2C_FIELD(arg0, s32 *, 8) = temp_r0_2;
    func_0203caa8(temp_r0_2, M2C_FIELD(&data_020ccae4, u8 *, 0x44));
    temp_r0_3                   = func_0203e9c0(M2C_FIELD(&data_020ccae4, s32 *, 0x18), M2C_FIELD(&data_020ccae4, s32 *, 0x1C),
                                                M2C_FIELD(&data_020ccae4, s32 *, 0x20), M2C_FIELD(&data_020ccae4, s32 *, 0x24),
                                                (s32) (s16) (M2C_FIELD(&data_020ccae4, s16 *, 0x28) + arg1),
                                                (s32) (s16) (M2C_FIELD(&data_020ccae4, s16 *, 0x2A) + arg2));
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r0_3;
    func_0203e4dc(temp_r0_3, M2C_FIELD(&data_020ccae4, u8 *, 0x2C));
    M2C_FIELD(arg0, s16 *, 0x14) = arg1;
    M2C_FIELD(arg0, s16 *, 0x16) = arg2;
    M2C_FIELD(arg0, u8 *, 0x18)  = (u8) (M2C_FIELD(arg0, u8 *, 0x18) | 1);
    return arg0;
}
