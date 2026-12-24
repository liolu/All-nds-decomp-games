/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fb534();                  /* extern */

void func_020fb6c8(s32 arg0) {
    s32 sp0;
    void *temp_r1;

    func_020fb534(&sp0, arg0);
    if (sp0 == 0x64000) {
        temp_r1 = arg0 + 0xF78;
        if (M2C_FIELD(temp_r1, s32 *, 8) == 0) {
            M2C_FIELD(temp_r1, s32 *, 8) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
        }
    }
}
