/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b204();                      /* extern */
M2C_UNK func_02038140();                    /* extern */
M2C_UNK func_02042224();                    /* extern */
M2C_UNK func_0204e2f4();                      /* extern */
s32 func_020520b0();                                /* extern */
extern M2C_UNK data_02121ac0;

void *func_02087aec(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02121ac0;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02038140(temp_r0, M2C_FIELD(arg0, s32 *, 0x58));
        func_02042224(func_020520b0(), M2C_FIELD(arg0, s32 *, 0x78));
        M2C_FIELD(arg0, s32 *, 0x78) = 0;
    }
    func_0202b204(arg0);
    func_0204e2f4(arg0);
    return arg0;
}
