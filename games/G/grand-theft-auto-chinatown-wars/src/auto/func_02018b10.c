/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187d8();                            /* extern */
s32 func_02018b30();                                /* extern */
M2C_UNK func_02019600();                            /* extern */

void func_02018b10(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020187d8();
        func_02019600();
        return;
    }
    if (func_02018b30() == 0) {
        func_02019600();
    }
}
