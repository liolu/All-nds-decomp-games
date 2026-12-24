/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02111970();                         /* extern */

void func_02117e44(void *arg0) {
    func_02111970(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_02111970(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
