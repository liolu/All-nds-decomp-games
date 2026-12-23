/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0206cdb4();                              /* extern */
M2C_UNK func_0206f890();                      /* extern */
s32 func_02073554();                  /* extern */

s32 func_0206cf18(void *arg0) {
    s32 var_r5;
    void *temp_r0;
    void *temp_r0_2;

    temp_r0 = func_0206cdb4();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0) == 4) {
        return M2C_FIELD(temp_r0, s32 *, 4) + 0x10;
    }
    if (func_02073554(arg0, temp_r0) != 0) {
        var_r5 = M2C_FIELD(temp_r0, s32 *, 4) + 0x10;
    } else {
        var_r5 = 0;
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x10);
    if ((u32) M2C_FIELD(temp_r0_2, u32 *, 0x24) >= (u32) M2C_FIELD(temp_r0_2, u32 *, 0x20)) {
        func_0206f890(arg0);
    }
    return var_r5;
}
