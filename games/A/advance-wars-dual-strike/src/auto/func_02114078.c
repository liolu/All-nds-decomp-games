/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_022d9d80;

void func_02114078(s32 arg0) {
    s32 temp_r1;

    temp_r1                     = (arg0 * 0xC) + (s32) &data_022d9d80;
    M2C_FIELD(temp_r1, u8 *, 8) = (u8) (M2C_FIELD(temp_r1, u8 *, 8) + 1);
}
