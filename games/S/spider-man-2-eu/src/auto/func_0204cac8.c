/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204c9b0();                         /* extern */
M2C_UNK func_02059e0c();                         /* extern */
extern s32 data_021631e8;

void func_0204cac8(void) {
    s32 temp_r4;

    temp_r4 = data_021631e8;
    if (temp_r4 == 0) {
        return;
    }
    func_0204c9b0(temp_r4);
    func_02059e0c(temp_r4);
}
