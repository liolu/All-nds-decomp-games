/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa7f0();         /* extern */

void func_01ffb760(void *arg0, s32 *arg1, s32 *arg2) {
    M2C_UNK sp0;

    func_01ffa7f0(&sp0, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
    *arg1 = (s32) M2C_FIELD(&sp0, u8 *, 1);
    *arg2 = (s32) M2C_FIELD(&sp0, u8 *, 0);
}
