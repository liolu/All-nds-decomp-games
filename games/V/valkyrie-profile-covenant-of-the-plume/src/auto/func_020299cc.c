#include "engine.h"
#include "m2c.h"

void func_02029b80(void *);
void func_02029cf4(void *, s8);
void func_0202c04c(void *, s32, s32);

void func_020299cc(s32 arg0, s32 arg1) {
    if ((arg0 != 0) && (M2C_FIELD(arg0, u8 *, 0x2C) != 0)) {
        if (arg1 == 0) {
            func_02029b80((void *) arg0);
            return;
        }
        func_0202c04c(arg0 + 0x1C, 0, arg1);
        func_02029cf4((void *) arg0, 0);
        M2C_FIELD(arg0, u8 *, 0x2C) = 2U;
    }
}
