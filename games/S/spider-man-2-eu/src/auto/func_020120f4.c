/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02011ebc();                         /* extern */
M2C_UNK func_02059e0c();                         /* extern */
extern s32 data_0215df38;

void func_020120f4(void) {
    s32 temp_r4;

    temp_r4 = data_0215df38;
    if (temp_r4 != 0) {
        func_02011ebc(temp_r4);
        func_02059e0c(temp_r4);
    }
    data_0215df38 = 0;
}
