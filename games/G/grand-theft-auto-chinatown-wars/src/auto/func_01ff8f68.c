/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff880c();
void func_01ff8f68(s32 *arg0, s32 *arg1) {
    int new_var;
    long long temp_r2;
    temp_r2 = *arg1;
    new_var = temp_r2;
    *arg0   = func_01ff880c(temp_r2 << 0xC, new_var);
    new_var = ((new_var >> 0x1F) << 0xC) | (((u32) temp_r2) >> 0x14);
}
