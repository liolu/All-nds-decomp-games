#include "m2c.h"

M2C_UNK func_0201db3c(s32);                         /* extern */
M2C_UNK func_02026698(s32);                         /* extern */

s32 func_0201c088(void *arg0) {
    func_02026698(M2C_FIELD(arg0, s32 *, 0x1700));
    func_0201db3c(M2C_FIELD(arg0, s32 *, 0x1700));
    return 1;
}
