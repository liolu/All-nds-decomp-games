/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e56ac();                           /* extern */
s32 func_020e595c();                        /* extern */
extern s32 data_0215fe70;

s32 func_020e56e8(void) {
    s32 sp0;

    if (data_0215fe70 == 0) {
        return 0;
    }
    return func_020e595c(sp0, func_020e56ac(&sp0));
}
