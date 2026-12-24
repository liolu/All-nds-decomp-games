/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020e4e78(void *arg0, s32 arg1) {
    int new_var;
    s16 var_r3;
    var_r3 = (s16) (0x8000 - arg1);
    var_r3 = var_r3 - (*((s16 *) (((s8 *) arg0) + 0x504)));
    arg1   = 0x8000U >> 2;
    if ((((s32) var_r3) > ((s32) arg1)) && (((s32) var_r3) < 0x8000)) {
        var_r3 = (s16) arg1;
    }
    if (((s32) var_r3) < (new_var = 0xFFFFE000)) {
        var_r3 = 0xFFFFE000;
    }
    *((s16 *) (((s8 *) arg0) + 0x504)) += var_r3;
    *((s8 *) (((s8 *) arg0) + 0x507)) = 1;
}
