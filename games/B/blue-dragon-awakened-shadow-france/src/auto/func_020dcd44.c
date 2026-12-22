#include "m2c.h"

M2C_UNK func_020dc89c();                         /* extern */
extern s32 data_02167298;

void func_020dcd44(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == -1) {
        return;
    }
    func_020dc89c(data_02167298);
    M2C_FIELD(arg0, s32 *, 0xC) = -1;
}
