/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200a090();                            /* extern */
M2C_UNK func_0200a0cc();                   /* extern */
extern s32 data_020f5374;
extern M2C_UNK func_0203455c;

void func_02034574(void) {
    if (data_020f5374 != 0) {
        func_0200a0cc(&func_0203455c);
        if ((data_020f5374 != 1) && (data_020f5374 == 2)) {
            func_0200a090();
        }
    }
}
