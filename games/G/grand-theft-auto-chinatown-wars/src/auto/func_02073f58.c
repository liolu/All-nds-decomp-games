/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02073f14();                                /* extern */

void *func_02073f58(void *arg0, s32 arg1) {
    void *temp_r0;

    if (func_02073f14() == 0) {
        temp_r0 = M2C_FIELD(arg0, void **, 0xC);
        if (temp_r0 != NULL) {
            return func_02073f58(temp_r0, arg1);
        }
        return NULL;
    }
    return arg0;
}
