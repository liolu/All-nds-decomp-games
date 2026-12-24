/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203abec();                      /* extern */
s32 func_0203ad60();                                /* extern */

void func_0203abc0(void *arg0) {
    if ((func_0203ad60() != 0) && (*M2C_FIELD(arg0, s32 **, 8) == 0)) {
        func_0203abec(arg0);
    }
}
