/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02107070;

void func_0203f9c4(s32 arg0) {
    if (arg0 != 0) {
        if ((s32) M2C_FIELD(&data_02107070, s32 *, 0x18) > 0) {
            M2C_FIELD(&data_02107070, s32 *, 0x18) = (s32) (M2C_FIELD(&data_02107070, s32 *, 0x18) - 1);
        }
        return;
    }
    M2C_FIELD(&data_02107070, s32 *, 0x18) = (s32) (M2C_FIELD(&data_02107070, s32 *, 0x18) + 1);
}
