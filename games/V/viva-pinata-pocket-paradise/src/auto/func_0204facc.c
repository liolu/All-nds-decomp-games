/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204fa9c();                            /* extern */
s32 func_02076a54();                             /* extern */

void func_0204facc(void *arg0, s16 arg1) {
    func_0204fa9c();
    M2C_FIELD(arg0, s16 *, 0)   = arg1;
    M2C_FIELD(arg0, s16 *, 0xA) = -1;
    M2C_FIELD(arg0, s16 *, 8)   = -1;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = func_02076a54(arg1);
}
