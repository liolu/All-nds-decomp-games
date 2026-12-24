/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02007b24();
s32 func_0202d298(s32 arg0) {
    s32 temp_r4;

    temp_r4 = *(M2C_UNK *) arg0;
    func_02007b24(temp_r4, 0, 0x1A4);
    M2C_FIELD(temp_r4, u16 *, 6) = 0xFFFF;
    return 0xFFFF;
}
