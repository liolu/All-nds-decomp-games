/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_02001c44();                         /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov000_022176d0;

void *func_ov000_022134f4(void *arg0) {
    void *var_r5;

    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov000_022176d0;
    var_r5                         = arg0 + 0x20;
    do {
        func_02001c44((u32) var_r5);
        var_r5 += 0xC;
    } while ((u32) var_r5 < (u32) (arg0 + 0x44));
    func_020a2a3c(arg0 + 0x58, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = -1;
    M2C_FIELD(arg0, s8 *, 0x60)  = 0;
    return arg0;
}
