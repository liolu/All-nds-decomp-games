/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02086bcc(void *arg0, s32 arg1) {
    if (*M2C_FIELD(M2C_FIELD(arg0, void **, 0x10), s32 **, 0xC) == arg1) {
        return 1;
    }
    return 0;
}
