/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c3dc();                    /* extern */
s32 func_02056074();                             /* extern */

void func_02062580(void *arg0) {
    if (func_02056074(arg0 + 0x3E4) != 0) {
        func_0200c3dc(func_02056074(arg0 + 0x3E4), M2C_FIELD(M2C_FIELD(arg0, void **, 0x90C), s32 *, 4) + 0x21C);
    }
}
