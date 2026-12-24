/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209f910();
extern s32 data_027e02d0;

void func_0209f934(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0) != 0) &&
        ((u32) (data_027e02d0 - M2C_FIELD(arg0, s32 *, 8)) > (u32) M2C_FIELD(arg0, u32 *, 4))) {
        func_0209f910((s32) arg0);
    }
}
