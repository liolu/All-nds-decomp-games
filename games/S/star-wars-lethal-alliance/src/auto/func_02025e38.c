#include "m2c.h"

M2C_UNK func_02082d58();           /* extern */
extern s32 data_020ec300;

void func_02025e38(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x148) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x14C) = 1;
    func_02082d58(data_020ec300, M2C_FIELD(arg0, s32 *, 0x148), 0);
}
