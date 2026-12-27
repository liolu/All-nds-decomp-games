/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021717e4;

void func_ov001_020cd7e0(void) {
    if (M2C_FIELD(&data_ov001_021717e4, s32 **, 0x20) != NULL) {
        *M2C_FIELD(&data_ov001_021717e4, s32 **, 0x20) = 1;
    }
}
