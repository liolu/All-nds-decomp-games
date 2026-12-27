#include "m2c.h"

s32 *func_0200a7e4();                        /* extern */
extern s32 *data_02272654;

void func_020b1028(void) {
    s32 *temp_r0;

    temp_r0       = func_0200a7e4(0x1C);
    data_02272654 = temp_r0;
    *temp_r0      = 3;
}
