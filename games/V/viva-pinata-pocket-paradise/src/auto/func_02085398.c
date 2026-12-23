/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02085398(s32 **arg0) {
    s32 *temp_r2;

    temp_r2 = *arg0;
    if (temp_r2 != NULL) {
        *temp_r2 = 0;
        *arg0    = NULL;
    }
}
