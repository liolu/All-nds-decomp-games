/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205f824();                             /* extern */
M2C_UNK func_02060d70();                         /* extern */
M2C_UNK func_02066acc();                      /* extern */

void func_02066c04(void *arg0) {
    if (func_0205f824(M2C_FIELD(arg0, s32 *, 8)) == 6) {
        func_02060d70(M2C_FIELD(arg0, s32 *, 8));
        return;
    }
    func_02066acc(arg0);
}
