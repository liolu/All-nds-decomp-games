/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_020a9ebc();                              /* extern */
extern void *data_020e3260;
extern s32 data_020e3264;

void func_020a9e88(void) {
    void *temp_r0;

    temp_r0       = func_020a9ebc();
    data_020e3260 = temp_r0;
    data_020e3264 = (s32) M2C_FIELD(temp_r0, u16 *, 0xE);
}
