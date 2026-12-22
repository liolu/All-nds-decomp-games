/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0201874c();                         /* extern */
M2C_UNK func_020188d4();          /* extern */

void func_02067468(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x60);
    if (temp_r2 == 0) {
        func_020188d4(M2C_FIELD(arg0, s32 *, 0x4C), arg1, 4, 1);
    } else if (!((1 << arg1) & temp_r2)) {
        func_0201874c(arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) ((1 << arg1) | M2C_FIELD(arg0, s32 *, 0x60));
}
