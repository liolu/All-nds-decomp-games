/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_02054648();                            /* extern */
void *func_02057ba8();                           /* extern */

void func_ov140_022351b8(void *arg0) {
    s32 temp_r0;

    func_02054648();
    temp_r0 = M2C_FIELD(func_02057ba8(arg0 + 0xB0), s32 *, 0x84);
    switch (temp_r0) {                              /* irregular */
        case 2:
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xA4), 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xA0), 0);
            return;
        case 1:
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xA0), 1);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xA4), 0);
            return;
        case 0:
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xA4), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xA0), 0);
            return;
    }
}
