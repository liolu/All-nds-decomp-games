/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021834fc;
extern M2C_UNK data_ov001_021844fc;
extern M2C_UNK data_ov001_021854fc;

void func_ov001_020f93c8(s32 arg0) {
    if (arg0 == 0) {
        if (M2C_FIELD(&data_ov001_021834fc, s8 *, 0x930) != 0) {
            M2C_FIELD(&data_ov001_021834fc, s8 *, 0x930) = 3;
        }
        if (M2C_FIELD(&data_ov001_021844fc, s8 *, 0x27C) != 0) {
            M2C_FIELD(&data_ov001_021844fc, s8 *, 0x27C) = 3;
        }
        return;
    }
    if (M2C_FIELD(&data_ov001_021844fc, s8 *, 0xBC8) != 0) {
        M2C_FIELD(&data_ov001_021844fc, s8 *, 0xBC8) = 3;
    }
    if (M2C_FIELD(&data_ov001_021854fc, s8 *, 0x514) != 0) {
        M2C_FIELD(&data_ov001_021854fc, s8 *, 0x514) = 3;
    }
}
