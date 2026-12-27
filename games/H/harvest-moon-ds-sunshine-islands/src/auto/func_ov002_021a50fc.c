#include "m2c.h"

M2C_UNK func_0202bd2c();        /* extern */
M2C_UNK func_02044b2c();                         /* extern */
M2C_UNK func_0207f9e0();                    /* extern */
M2C_UNK func_ov002_021aff50();                   /* extern */
extern s32 data_020ec87c;

s32 func_ov002_021a50fc(void *arg0) {
    s32 temp_r4;

    func_02044b2c(M2C_FIELD(arg0, s32 *, 0x54));
    temp_r4 = data_020ec87c;
    func_0207f9e0(M2C_FIELD(arg0, s32 *, 0x5C), temp_r4);
    func_ov002_021aff50(M2C_FIELD(arg0, s32 *, 0x60));
    func_0202bd2c(temp_r4, arg0 + 0x40, 4);
    return 1;
}
