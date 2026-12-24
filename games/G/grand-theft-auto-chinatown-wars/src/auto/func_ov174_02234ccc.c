/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
extern M2C_UNK data_027e0118;

s32 *func_ov174_02234ccc(s32 *arg0) {
    s32 temp_r1;

    temp_r1 = *arg0;
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 0);
        *arg0 = 0;
    }
    return arg0;
}
