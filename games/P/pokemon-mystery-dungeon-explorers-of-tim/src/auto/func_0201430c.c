#include "m2c.h"

M2C_UNK func_020133fc();                         /* extern */
M2C_UNK func_02013530();                         /* extern */

void func_0201430c(void *arg0) {
    func_02013530(M2C_FIELD(arg0, s32 *, 4));
    func_020133fc(M2C_FIELD(arg0, s32 *, 4));
}
