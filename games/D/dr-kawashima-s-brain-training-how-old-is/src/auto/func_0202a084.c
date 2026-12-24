#include "m2c.h"

M2C_UNK func_02052f94(s32, s32);                    /* extern */
M2C_UNK func_02068300(s32, M2C_UNK);                /* extern */

void func_0202a084(void *arg0) {
    func_02052f94(M2C_FIELD(arg0, s32 *, 0x8B4), M2C_FIELD(arg0, s32 *, 0x8B8));
    func_02068300(M2C_FIELD(arg0, s32 *, 0x8B0), 0);
}
