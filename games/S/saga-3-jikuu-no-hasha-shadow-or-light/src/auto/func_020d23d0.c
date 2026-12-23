/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204d944();               /* extern */
M2C_UNK func_020d1388();                      /* extern */

void func_020d23d0(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xD4);
    if (temp_r1 != 0) {
        func_0204d944(temp_r1 + 0x190, 0, 4);
        func_020d1388(arg0);
    }
}
