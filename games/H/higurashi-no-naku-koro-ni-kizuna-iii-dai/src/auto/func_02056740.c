#include "m2c.h"

s32 func_020327d0();
void func_02080e5c();
void func_02056740(void) {
    s32 temp_r0;
    void *temp_r2;
    temp_r0 = func_020327d0(0x1F);
    if (temp_r0) {
        temp_r2 = *((void **) (((s8 *) temp_r0) + 0xC));
        if (temp_r2) {
            *((s8 *) (((s8 *) temp_r2) + 0x42))  = 1;
            *((s16 *) (((s8 *) temp_r2) + 0x36)) = (*((s16 *) (((s8 *) temp_r2) + 0x38)) = 0x1E);
            func_02080e5c();
        }
    }
}
