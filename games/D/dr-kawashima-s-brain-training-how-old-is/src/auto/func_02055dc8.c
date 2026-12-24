#include "m2c.h"

M2C_UNK func_02052eec(s32);                         /* extern */
M2C_UNK func_02068300(s32, M2C_UNK);                /* extern */

void func_02055dc8(void *arg0) {
    func_02068300(M2C_FIELD(arg0, s32 *, 8), 0);
    func_02052eec(M2C_FIELD(arg0, s32 *, 4));
}
