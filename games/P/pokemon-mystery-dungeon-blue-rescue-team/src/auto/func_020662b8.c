/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02012c0c(); /* extern */
extern void *data_020e06d8;

void func_020662b8(void) {
    if (M2C_FIELD(data_020e06d8, s32 *, 0x390) & 8) {
        func_02012c0c(data_020e06d8 + 0x388, 0x100, 0, 0);
    }
    M2C_FIELD(data_020e06d8, s32 *, 0x390) = (s32) (M2C_FIELD(data_020e06d8, s32 *, 0x390) + 1);
}
