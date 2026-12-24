/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8000(); /* extern */
M2C_UNK func_01ff8078(); /* extern */

void func_01ffee94(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x5B) != 0) {
        M2C_FIELD(arg0, u8 *, 0x5B) = 0U;
        func_01ff8000(arg0 + 0x164, arg0 + 0x140, 2, arg0 + 0x1C);
        func_01ff8078(arg0 + 0x17C, arg0 + 0xD8, 1, arg0 + 0x1C);
    }
}
