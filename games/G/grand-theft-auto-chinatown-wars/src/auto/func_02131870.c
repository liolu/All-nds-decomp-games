/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02131998();
s32 func_02132a1c();
void func_02131a9c();
void func_02131870(void *arg0, s32 arg1) {
    if ((arg0 != NULL) && (M2C_FIELD(arg0, u8 *, 0x2C) != 0)) {
        if (arg1 == 0) {
            func_02131998((s32) arg0);
            return;
        }
        func_02132a1c((s32) (arg0 + 0x1C), 0, arg1);
        func_02131a9c((s32) arg0, 0);
        M2C_FIELD(arg0, u8 *, 0x2C) = 2U;
    }
}
