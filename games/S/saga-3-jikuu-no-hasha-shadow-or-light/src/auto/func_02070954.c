/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200e4a0();    /* extern */
M2C_UNK func_0204e2f4();                      /* extern */
extern M2C_UNK data_0211604c;
extern M2C_UNK func_020a9704;

void *func_02070954(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211604c;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_0200e4a0(temp_r0, 0x34, 8, &func_020a9704);
    }
    func_0204e2f4(arg0);
    return arg0;
}
