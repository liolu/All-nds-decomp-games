/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov043_022230b4();                /* extern */
M2C_UNK func_ov043_02226a4c();                /* extern */
extern M2C_UNK data_ov043_02227968;

void *func_ov043_022269dc(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov043_02227968;
    func_02001c44(arg0 + 0x1C);
    func_ov043_02226a4c(arg0 + 0x28);
    func_020aa740(arg0 + 0x120);
    func_020a2a28(arg0 + 0x154);
    func_020aa740(arg0 + 0x15C);
    func_020a2a3c(arg0 + 0x174, 0, 0);
    func_020a2a3c(arg0 + 0x17C, 0, 0);
    func_ov043_022230b4(arg0);
    M2C_FIELD(arg0, s8 *, 0x150)  = 0;
    M2C_FIELD(arg0, s32 *, 0x16C) = 0;
    return arg0;
}
