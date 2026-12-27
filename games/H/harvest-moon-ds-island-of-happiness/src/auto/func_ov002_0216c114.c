#include "m2c.h"

M2C_UNK func_0208679c();            /* extern */
M2C_UNK func_020867fc();  /* extern */
s32 func_020868c4();                                /* extern */
s32 func_020868d4();                                /* extern */

void func_ov002_0216c114(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s32 *, 0x380) == -1) {
        func_0208679c(0, 1);
        return;
    }
    temp_r4 = func_020868c4();
    func_020867fc(0x27, temp_r4, func_020868d4(), 1);
}
