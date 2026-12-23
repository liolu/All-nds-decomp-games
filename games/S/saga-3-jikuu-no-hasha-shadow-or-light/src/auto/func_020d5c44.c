/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02038140();                    /* extern */
M2C_UNK func_02042224();                    /* extern */
M2C_UNK func_0204e2f4();                      /* extern */
s32 func_020520b0();                                /* extern */
M2C_UNK func_02083538();                      /* extern */
extern M2C_UNK data_02132408;

void *func_020d5c44(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02132408;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0x144);
    if (temp_r0 != 0) {
        func_02038140(temp_r0, M2C_FIELD(arg0, s32 *, 0x140));
        func_02042224(func_020520b0(), M2C_FIELD(arg0, s32 *, 0x144));
        M2C_FIELD(arg0, s32 *, 0x144) = 0;
    }
    func_02083538(arg0);
    func_0204e2f4(arg0);
    return arg0;
}
