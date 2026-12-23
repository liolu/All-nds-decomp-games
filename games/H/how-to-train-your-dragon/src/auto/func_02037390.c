/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008784();                      /* extern */
M2C_UNK func_02035c44();                      /* extern */
M2C_UNK func_02037208();                      /* extern */
M2C_UNK func_02037518();                         /* extern */
M2C_UNK func_02037530();                         /* extern */

void **func_02037390(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != NULL) {
        func_02037518(temp_r4 + 0x14);
        func_02037530(temp_r4 + 0x20);
        if (M2C_FIELD(temp_r4, u8 *, 4) != 0) {
            func_02037208(temp_r4 + 8);
        }
        func_02035c44(temp_r4);
        func_02008784(temp_r4);
    }
    return arg0;
}
