/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020bd5e8();                              /* extern */
extern void *data_0214d5a0;
extern s32 data_0214d5a4;

void func_020bd5b4(void) {
    void *temp_r0;

    temp_r0       = func_020bd5e8();
    data_0214d5a0 = temp_r0;
    data_0214d5a4 = (s32) M2C_FIELD(temp_r0, u16 *, 0xE);
}
