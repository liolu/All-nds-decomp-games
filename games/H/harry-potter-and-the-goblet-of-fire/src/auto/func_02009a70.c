/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02001958();                      /* extern */
M2C_UNK func_0200197c();                      /* extern */
s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */

void func_02009a70(void *arg0) {
    M2C_UNK (*temp_r4)(s32);
    s32 temp_r6;
    s32 temp_r7;

    temp_r4                      = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x28);
    temp_r6                      = M2C_FIELD(arg0, s32 *, 0x2C);
    temp_r7                      = func_02002bec();
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) & ~0xC);
    func_0200197c(arg0 + 0xD4);
    if (M2C_FIELD(arg0, s32 *, 0x34) & 0x10) {
        func_02001958(arg0 + 0x3C);
    }
    func_02002c00(temp_r7);
    if (temp_r4 != NULL) {
        temp_r4(temp_r6);
    }
}
