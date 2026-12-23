/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02076efc();                                /* extern */
M2C_UNK func_0207f050();                 /* extern */

void func_02063b14(void *arg0) {
    if ((func_02076efc() != 0) || !(8 & M2C_FIELD(arg0, u8 *, 0x50))) {
        func_0207f050(arg0 + 0x54, 1);
    }
}
