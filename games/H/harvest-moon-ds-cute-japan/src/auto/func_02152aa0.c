/* compiler: 1.2/base */
#include "m2c.h"

void *func_02152ad4();                              /* extern */
extern void *data_022efa20;
extern s32 data_022efa24;

void func_02152aa0(void) {
    void *temp_r0;

    temp_r0       = func_02152ad4();
    data_022efa20 = temp_r0;
    data_022efa24 = (s32) M2C_FIELD(temp_r0, u16 *, 0xE);
}
