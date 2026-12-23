/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052590();                                /* extern */
M2C_UNK func_020525f0();                 /* extern */

void func_0205238c(void *arg0) {
    if ((func_02052590() == 0) && (M2C_FIELD(arg0, s32 *, 8) == 0)) {
        func_020525f0(arg0, 1);
    }
}
