/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005cf4();                            /* extern */

void func_020d5644(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x802C) != 0) {
        func_02005cf4();
    }
    if (M2C_FIELD(arg0, s32 *, 0x8030) != 0) {
        func_02005cf4();
    }
}
