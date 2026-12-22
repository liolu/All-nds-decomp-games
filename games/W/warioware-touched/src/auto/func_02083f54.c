/* compiler: 1.2/base */
#include "m2c.h"

void *func_02083f88();                              /* extern */
extern void *data_0226ff80;
extern s32 data_0226ff84;

void func_02083f54(void) {
    void *temp_r0;

    temp_r0       = func_02083f88();
    data_0226ff80 = temp_r0;
    data_0226ff84 = (s32) M2C_FIELD(temp_r0, u16 *, 0xE);
}
