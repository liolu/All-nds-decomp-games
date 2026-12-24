/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020017f8();           /* extern */
extern M2C_UNK data_027e0130;

void func_0200ddf4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_020017f8(&data_027e0130, arg0 + 0x18);
    }
}
