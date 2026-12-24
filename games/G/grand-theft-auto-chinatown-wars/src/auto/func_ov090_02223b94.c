/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_ov090_02223c00();                /* extern */

void func_ov090_02223b94(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (M2C_FIELD(arg0, s32 *, 0xF0) - 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xF0) <= 0) {
        func_02016c80(arg0 + 0xDC);
        func_ov090_02223c00(arg0);
    }
}
