/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201e404();               /* extern */

void func_02038624(void *arg0) {
    s32 var_r1;
    s32 var_r2;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0);
    var_r1  = 0;
    var_r2  = 0;
    switch (temp_r0) {
        case 0:
            var_r2 = 0 - (3 & ((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 2));
            break;
        case 1:
            var_r2 = ((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 2) & 3;
            break;
        case 2:
            var_r1 = 0 - (3 & ((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 2));
            break;
        case 3:
            var_r1 = ((s32) M2C_FIELD(arg0, s32 *, 0x18) >> 2) & 3;
            break;
    }
    func_0201e404(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8) + var_r1, M2C_FIELD(arg0, s32 *, 0xC) + var_r2);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
}
