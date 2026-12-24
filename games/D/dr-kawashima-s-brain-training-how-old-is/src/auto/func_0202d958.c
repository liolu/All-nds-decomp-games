/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02007b24();
void func_0202d958(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    func_02007b24(temp_r4, 0, 0x30);
    M2C_FIELD(temp_r4, u8 *, 0x1A) = 0xFF;
}
