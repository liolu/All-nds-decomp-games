/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207d290();                 /* extern */
M2C_UNK func_0207d388();                      /* extern */
M2C_UNK func_0207d3dc();                      /* extern */

void func_0207d404(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0207d290(arg0, 0);
        func_0207d388(arg0);
        if ((s32) M2C_FIELD(arg0, s32 *, 0x1C) > 0) {
            func_0207d3dc(arg0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
            M2C_FIELD(arg0, M2C_UNK(**)(void *, s32, s32, s32), 0x44)(arg0, 2, 0, M2C_FIELD(arg0, s32 *, 0x48));
        }
    }
}
