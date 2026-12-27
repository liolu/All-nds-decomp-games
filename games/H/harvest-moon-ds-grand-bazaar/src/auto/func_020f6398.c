#include "m2c.h"

void *func_020f6310();                           /* extern */
extern M2C_UNK (*data_0227e4ac)(M2C_UNK, void *, s32);

void func_020f6398(M2C_UNK arg0, s32 arg1) {
    void *temp_r0;

    if (arg1 == 0) {
        return;
    }
    temp_r0 = func_020f6310(arg1);
    data_0227e4ac(arg0, temp_r0, M2C_FIELD(temp_r0, s32 *, 4) + 0x20);
}
