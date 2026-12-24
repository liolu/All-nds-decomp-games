/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02031b8c();                         /* extern */
M2C_UNK func_02051660();                         /* extern */
extern s32 data_020dda3c;

void func_0204deb4(void) {
    s32 temp_r4;

    temp_r4 = data_020dda3c;
    if (temp_r4 == 0) {
        return;
    }
    if (temp_r4 != 0) {
        func_02031b8c(temp_r4);
        func_02051660(temp_r4);
    }
    data_020dda3c = 0;
}
