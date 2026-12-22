/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_0205051c();                              /* extern */
extern void *data_02163a20;
extern s32 data_02163a24;

void func_020504e8(void) {
    void *temp_r0;

    temp_r0       = func_0205051c();
    data_02163a20 = temp_r0;
    data_02163a24 = (s32) M2C_FIELD(temp_r0, u16 *, 0xE);
}
