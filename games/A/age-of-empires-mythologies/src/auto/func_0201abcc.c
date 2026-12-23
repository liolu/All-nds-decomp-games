/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001a20();                         /* extern */
M2C_UNK func_02004634();                         /* extern */
M2C_UNK func_0212b1ac();    /* extern */
extern M2C_UNK func_0201abb4;

s32 *func_0201abcc(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_0212b1ac(temp_r4 + 0xC, 2, 0x28, &func_0201abb4);
        func_02001a20(temp_r4);
        func_02004634(temp_r4);
    }
    return arg0;
}
