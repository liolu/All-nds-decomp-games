/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_ov001_021315a4();                        /* extern */
extern u16 data_0205a7b8;
extern M2C_UNK data_ov001_0219bff4;

s32 func_ov001_02114464(void) {
    if (M2C_FIELD(&data_ov001_0219bff4, s32 *, 0x1C) != 0) {
        return 0;
    }
    if (M2C_FIELD(&data_ov001_0219bff4, s32 *, 0x38) != 0) {
        return 0;
    }
    if (data_0205a7b8 & 0x100) {
        return 0;
    }
    if (M2C_FIELD(func_ov001_021315a4(), u16 *, 4) == 2) {
        M2C_FIELD(func_ov001_021315a4(), s16 *, 4) = 0;
        return 1;
    }
    if (data_0205a7b8 != 0) {
        data_0205a7b8 = 0;
        return 1;
    }
    if (M2C_FIELD(&data_ov001_0219bff4, s32 *, 0x5C) != 0) {
        return 1;
    }
    return 0;
}
