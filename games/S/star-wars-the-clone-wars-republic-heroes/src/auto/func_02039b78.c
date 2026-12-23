/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02039288();                             /* extern */
M2C_UNK func_02039b94();                      /* extern */

void func_02039b78(void *arg0) {
    if ((func_02039288(M2C_FIELD(arg0, s32 *, 4)) == 0) && (M2C_FIELD(arg0, u8 *, 0xC) == 0)) {
        func_02039b94(arg0);
    }
}
