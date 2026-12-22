/* compiler: 2.0/base */
#include "m2c.h"

extern M2C_UNK data_02102cb0;
extern M2C_UNK data_02109890;

void func_020563fc(void) {
    M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_02109890 + (M2C_FIELD(&data_02102cb0, u8 *, 0x2A) * 4))), s32 *, 0x800) = 0;
}
