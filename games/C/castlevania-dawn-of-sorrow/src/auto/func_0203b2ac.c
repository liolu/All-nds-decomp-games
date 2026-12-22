/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0203b80c();                              /* extern */
extern void *data_0208ac20;

void func_0203b2ac(s32 arg0) {
    void *temp_r0;

    if (M2C_FIELD(data_0208ac20, u8 *, 0x36A72) != arg0) {
        return;
    }
    temp_r0 = func_0203b80c();
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, u8 *, 0x2E) != 2) {
        M2C_FIELD(temp_r0, u8 *, 0x2E) = 1U;
    }
}
