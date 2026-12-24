#include "m2c.h"

M2C_UNK func_02052f94(s32, s32);                    /* extern */
M2C_UNK func_02068300(s32, M2C_UNK);                /* extern */

void func_02026c38(void *arg0) {
    func_02052f94(M2C_FIELD(arg0, s32 *, 0xC24), M2C_FIELD(arg0, s32 *, 0xC2C));
    func_02068300(M2C_FIELD(arg0, s32 *, 0xC20), 0);
}
