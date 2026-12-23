/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02020898();                 /* extern */
extern M2C_UNK data_021331c4;

void func_020d4138(s32 *arg0, s32 arg1, s32 *arg2) {
    s32 *temp_r0;
    s32 temp_r4;

    temp_r4 = *arg2;
    *arg2   = 0;
    temp_r0 = func_02020898(arg1 + 0x8004, &data_021331c4);
    if (temp_r0 != NULL) {
        *temp_r0 = temp_r4;
    }
    *arg0 = temp_r4;
}
