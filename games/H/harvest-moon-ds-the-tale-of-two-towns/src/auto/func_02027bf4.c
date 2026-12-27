/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02027c28();                                /* extern */
extern M2C_UNK data_0203b898;

void func_02027bf4(void) {
    if (M2C_FIELD(&data_0203b898, s32 *, 4) != -1) {
        return;
    }
    M2C_FIELD(&data_0203b898, s32 *, 4) = 0x80000001;
    M2C_FIELD(&data_0203b898, s32 *, 4) = (s32) (M2C_FIELD(&data_0203b898, s32 *, 4) | func_02027c28());
}
