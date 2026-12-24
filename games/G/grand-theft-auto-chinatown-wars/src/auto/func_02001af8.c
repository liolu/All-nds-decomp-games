/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8160();                            /* extern */

void func_02001af8(void *arg0, s32 *arg1) {
    func_01ff8160();
    M2C_FIELD(arg0, s16 *, 0)    = (s16) *arg1;
    M2C_FIELD(arg0, s16 *, 8)    = (s16) *arg1;
    M2C_FIELD(arg0, s16 *, 0x10) = (s16) *arg1;
}
