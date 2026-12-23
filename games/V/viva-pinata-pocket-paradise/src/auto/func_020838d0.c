/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02082bcc();                            /* extern */

void func_020838d0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x80) != 0) {
        func_02082bcc();
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
    }
}
