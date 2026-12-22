/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_02004db0(); /* extern */
extern void *data_020e05e8;

void func_02046ff4(void) {
    s16 temp_r1;

    temp_r1 = M2C_FIELD(data_020e05e8, s16 *, 0x1E);
    func_02004db0(M2C_FIELD((data_020e05e8 + (temp_r1 * 4)), s32 *, 0x30), temp_r1, data_020e05e8 + 0x48, data_020e05e8 + 0xA0,
                  M2C_FIELD(data_020e05e8, s32 *, 0xD0));
}
