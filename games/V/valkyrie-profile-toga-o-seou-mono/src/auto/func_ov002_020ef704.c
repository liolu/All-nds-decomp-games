#include "m2c.h"

M2C_UNK func_02052f14();           /* extern */

void func_ov002_020ef704(void *arg0, s32 arg1) {
    func_02052f14(M2C_FIELD(arg0, s32 *, 0x1C), arg1, 0);
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
}
