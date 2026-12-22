/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02174390;
extern M2C_UNK data_02174394;
extern s32 data_022be548;

void func_0200c664(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) =
        (s32) ((*((M2C_UNK *) ((s8 *) &data_02174390 + (data_022be548 * 0x14))) + (arg1 << 9)) - 0x1000);
    M2C_FIELD(arg0, s32 *, 4) =
        (s32) ((*((M2C_UNK *) ((s8 *) &data_02174394 + (data_022be548 * 0x14))) - (arg2 << 9)) + 0xF00);
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
