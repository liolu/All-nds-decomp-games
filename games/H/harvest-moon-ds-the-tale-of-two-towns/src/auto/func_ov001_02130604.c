/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0201d000();       /* extern */
extern M2C_UNK data_ov001_0219e110;
extern M2C_UNK data_ov001_0219e16c;

void func_ov001_02130604(void) {
    if ((M2C_FIELD(&data_ov001_0219e110, s32 *, 0x48) != 0) && (M2C_FIELD(&data_ov001_0219e110, s32 *, 0xB8) != 0)) {
        if ((M2C_FIELD(&data_ov001_0219e110, s32 *, 0xB4) == 0) && (M2C_FIELD(&data_ov001_0219e110, s32 *, 0x7C) == 0)) {
            if ((u32) * (u16 *) 0x04000006 < 0xC0U) {
                return;
            }
            func_0201d000(*((M2C_UNK *) ((s8 *) &data_ov001_0219e16c + (M2C_FIELD(&data_ov001_0219e110, s32 *, 0x4C) * 4))), 0,
                          0);
            M2C_FIELD(&data_ov001_0219e110, s32 *, 0x4C) = (s32) (M2C_FIELD(&data_ov001_0219e110, s32 *, 0x4C) ^ 1);
            M2C_FIELD(&data_ov001_0219e110, s32 *, 0x7C) = 1;
        }
    }
}
