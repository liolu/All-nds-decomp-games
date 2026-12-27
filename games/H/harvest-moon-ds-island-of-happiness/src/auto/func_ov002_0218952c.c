#include "m2c.h"

M2C_UNK func_0203ece4();                    /* extern */
s32 func_02058594();                         /* extern */
M2C_UNK func_02097df4();                      /* extern */
extern s32 data_02107cac;

s32 func_ov002_0218952c(void *arg0) {
    func_0203ece4(data_02107cac, M2C_FIELD(arg0, s32 *, 0x14));
    if ((func_02058594(1) == 0) && (func_02058594(0) == 0)) {
        func_02097df4(arg0);
    }
    return 1;
}
