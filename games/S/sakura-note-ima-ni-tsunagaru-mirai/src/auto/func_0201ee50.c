#include "m2c.h"

void func_0201f004();
void func_020237e0();
M2C_UNK func_0201f178();             /* extern */

void func_0201ee50(void *arg0, s32 arg1) {
    if ((arg0 != 0) && (M2C_FIELD(arg0, u8 *, 0x2C) != 0)) {
        if (arg1 == 0) {
            func_0201f004(arg0);
            return;
        }
        func_020237e0(arg0 + 0x1C, 0, arg1);
        func_0201f178(arg0, 0);
        M2C_FIELD(arg0, u8 *, 0x2C) = 2U;
    }
}
