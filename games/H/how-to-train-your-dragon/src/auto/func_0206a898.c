/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02068f34();                      /* extern */
M2C_UNK func_0206ad24();                    /* extern */
M2C_UNK func_0206ad40();                         /* extern */

void func_0206a898(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 2) {
        func_0206ad24(M2C_FIELD(arg0, s32 *, 0x20), 1);
        func_0206ad40(M2C_FIELD(arg0, s32 *, 0x20));
    }
    func_02068f34(arg0);
}
