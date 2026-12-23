/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0207e80c();                             /* extern */
M2C_UNK func_0207e9b4();                         /* extern */

void func_0207e600(void *arg0, s32 arg1) {
    s32 var_r2;
    u16 temp_r1;
    void **temp_r0;

    M2C_FIELD(arg0, s32 *, 8) = arg1;
    if (func_0207e80c(arg1) != 0) {
        var_r2  = 0;
        temp_r1 = *(u16 *) 0x0400006C;
        if ((temp_r1 != 0x8010) && (temp_r1 != 0x4010)) {
            var_r2 = 1;
        }
        if (var_r2 == 0) {
            func_0207e9b4(arg1);
        }
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 4);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 8)(temp_r0, arg1);
}
