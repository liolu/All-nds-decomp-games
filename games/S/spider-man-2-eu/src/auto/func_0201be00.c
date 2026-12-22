/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0201bcf0();                         /* extern */
M2C_UNK func_02059e0c();                         /* extern */
extern s32 data_0215e244;

void func_0201be00(void) {
    s32 temp_r4;

    temp_r4 = data_0215e244;
    if (temp_r4 != 0) {
        func_0201bcf0(temp_r4);
        func_02059e0c(temp_r4);
    }
    data_0215e244 = 0;
}
