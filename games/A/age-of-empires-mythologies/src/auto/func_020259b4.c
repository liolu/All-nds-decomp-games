/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02020898();                 /* extern */
extern M2C_UNK data_0213314c;

void func_020259b4(s32 arg0, s32 *arg1) {
    s32 *temp_r0;
    s32 temp_r4;

    temp_r4 = *arg1;
    *arg1   = 0;
    temp_r0 = func_02020898(arg0 + 4, &data_0213314c);
    if (temp_r0 != NULL) {
        *temp_r0 = temp_r4;
    }
}
