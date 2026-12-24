/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02053888();
void func_02056218(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        func_02053888((s32) arg0, arg1);
        if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
            M2C_FIELD(arg0, s8 *, 0x94) = 1;
        }
    }
}
