/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02069310();                           /* extern */
M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_02139498;

void func_02069150(void *arg0, u32 arg1) {
    s32 sp0;

    sp0 = M2C_FIELD(arg0, s32 *, 4);
    if (arg1 >= 0x20U) {
        func_021236c4(&data_02139498);
        func_021219ac();
    }
    sp0 |= 1 << arg1;
    M2C_FIELD(arg0, s32 *, 4) = func_02069310(&sp0);
}
