/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af454();
void func_ov055_0222877c();
void func_ov055_0222a818(void *arg0) {
    s8 *new_var;
    if ((*((u8 *) (((s8 *) arg0) + 0x4E84))) == 0) {
        func_020af454((s32) arg0);
        new_var                       = (s8 *) arg0;
        *((u8 *) (new_var + 0x4E84))  = 1U;
        *((s32 *) (new_var + 0x4E80)) = 0;
        func_ov055_0222877c((s32) arg0);
    }
}
