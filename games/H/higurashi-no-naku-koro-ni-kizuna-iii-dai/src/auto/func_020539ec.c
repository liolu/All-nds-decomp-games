#include "m2c.h"

M2C_UNK func_0205363c();                         /* extern */
M2C_UNK func_02053648();                         /* extern */
M2C_UNK func_02053a18();             /* extern */

void func_020539ec(void *arg0, M2C_UNK arg1) {
    func_0205363c(M2C_FIELD(arg0, s32 *, 0x10));
    func_02053a18(arg0, arg1);
    func_02053648(M2C_FIELD(arg0, s32 *, 0x10));
}
