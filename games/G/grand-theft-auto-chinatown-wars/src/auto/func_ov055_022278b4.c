/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */

void func_ov055_022278b4(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xC7F) = 0;
    if (func_02016cd0(arg0 + 0xC38) != 0) {
        func_02016c80(arg0 + 0xC38);
    }
}
