/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02050d74();                            /* extern */
M2C_UNK func_02052fa0();                      /* extern */

void func_0205339c(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0) != 0) && (M2C_FIELD(arg0, s32 *, 0x4DD4) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x4DD4) = 0;
        func_02050d74();
        func_02052fa0(arg0);
    }
}
