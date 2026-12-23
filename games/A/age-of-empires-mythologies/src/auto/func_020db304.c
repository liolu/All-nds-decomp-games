/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021219ac();                            /* extern */
M2C_UNK func_021236c4();                   /* extern */
extern M2C_UNK data_0214db6c;

s32 func_020db304(void *arg0, u32 arg1) {
    if (arg1 >= (u32) M2C_FIELD(arg0, u32 *, 4)) {
        func_021236c4(&data_0214db6c);
        func_021219ac();
    }
    return M2C_FIELD(arg0, s32 *, 0) + (arg1 * 8);
}
