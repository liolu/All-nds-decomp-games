/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_020fd1e8;
extern M2C_UNK data_020fd1f8;

void func_0203f5a8(void *arg0, s32 arg1) {
    if (arg1 == *((M2C_UNK *) ((s8 *) &data_020fd1e8 + (M2C_FIELD(arg0, s16 *, 0x10) * 4)))) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 0x100);
        return;
    }
    if (arg1 == *((M2C_UNK *) ((s8 *) &data_020fd1f8 + (M2C_FIELD(arg0, s16 *, 0x12) * 4)))) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 0x200);
    }
}
