/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001880();                         /* extern */
s32 func_02002fb0(); /* extern */
M2C_UNK func_0213506c();    /* extern */
M2C_UNK func_02136ea8();            /* extern */
extern M2C_UNK data_02171860;
extern M2C_UNK data_02172268;
extern M2C_UNK data_ov184_02235a88;
extern M2C_UNK data_ov184_02235c2c;

void func_ov184_022359a0(void *arg0) {
    s32 sp0[32];
    s32 temp_r0;

    func_0213506c(sp0, &data_ov184_02235c2c, *(u8 *) ((s8 *) &data_ov184_02235a88 + M2C_FIELD(arg0, u8 *, 0x210)));
    temp_r0 = func_02002fb0(&data_02172268, sp0, &data_02171860, 0);
    func_02136ea8(temp_r0, arg0 + 0x220, 0x2B90);
    func_02001880(temp_r0);
}
