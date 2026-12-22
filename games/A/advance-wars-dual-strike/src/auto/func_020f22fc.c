/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_0218c974;

void func_020f22fc(s32 *arg0, s32 arg1) {
    if (M2C_FIELD(data_0218c974, u16 *, 2) & 0x90) {
        *arg0 += 1;
        if (*arg0 == arg1) {
            *arg0 = 0;
        }
    }
    if (!(M2C_FIELD(data_0218c974, u16 *, 2) & 0x60)) {
        return;
    }
    if ((s32) *arg0 <= 0) {
        *arg0 = arg1;
    }
    *arg0 -= 1;
}
