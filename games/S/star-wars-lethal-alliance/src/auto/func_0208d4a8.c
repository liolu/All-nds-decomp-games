/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0208d4a8(void *arg0, s32 arg1) {
    u16 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, u16 **, 4);
    if (arg1 == 0) {
        *temp_r1 &= ~0x80;
        return;
    }
    *temp_r1 |= 0x80;
}
