/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b49b0(void *arg0) {
    s8 *new_var3;
    u32 temp_r2;
    void *new_var;
    int new_var2;
    void *temp_r0;
    new_var  = arg0;
    temp_r0  = *((void **) (((s8 *) new_var) + 4));
    new_var3 = (s8 *) temp_r0;
    new_var2 = 1;
    temp_r2  = *((u32 *) (new_var3 + 0xC4));
    *((u32 *) (((s8 *) temp_r0) + 0xC4)) =
        (u32) ((((temp_r2 >> 0x18) + new_var2) << 0x18) | ((*((u32 *) (0xC4 + ((s8 *) temp_r0)))) & 0xFFFFFF));
}
