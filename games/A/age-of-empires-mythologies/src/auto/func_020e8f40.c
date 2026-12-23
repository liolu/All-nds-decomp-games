/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020eb1e4();                         /* extern */
void *func_020ed800();                              /* extern */

void func_020e8f40(s32 arg0) {
    if (M2C_FIELD(func_020ed800(), u8 *, 0x1A8) != 2) {
        func_020eb1e4(arg0);
    }
}
