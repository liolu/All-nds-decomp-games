/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206db58();                 /* extern */

void func_0206de34(void *arg0) {
    void *temp_r0;
    void *temp_r4;

    if (M2C_FIELD(arg0, s32 *, 8) & 1) {
        temp_r4 = M2C_FIELD(arg0, void **, 0);
        if ((s32) M2C_FIELD(temp_r4, s32 *, 0x10) >= (s32) (M2C_FIELD(temp_r4, s32 *, 0x14) - 0x1000)) {
            func_0206db58(temp_r4, 0);
            return;
        }
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0);
    func_0206db58(temp_r0, (s32) M2C_FIELD(temp_r0, s32 *, 0x10) >> 0xC);
}
