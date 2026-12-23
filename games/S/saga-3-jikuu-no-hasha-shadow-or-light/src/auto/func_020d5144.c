/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b204();                      /* extern */
M2C_UNK func_02038140();                    /* extern */
M2C_UNK func_02042224();                    /* extern */
M2C_UNK func_0204e2f4();                      /* extern */
s32 func_020520b0();                                /* extern */
extern M2C_UNK data_02131ca8;

void *func_020d5144(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02131ca8;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_r0 != 0) {
        func_02038140(temp_r0, M2C_FIELD(arg0, s32 *, 0x70));
        func_02042224(func_020520b0(), M2C_FIELD(arg0, s32 *, 0x74));
        M2C_FIELD(arg0, s32 *, 0x74) = 0;
    }
    func_0202b204(arg0);
    func_0204e2f4(arg0);
    return arg0;
}
