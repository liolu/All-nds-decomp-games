#include "m2c.h"

M2C_UNK func_0203ac84(); /* extern */
M2C_UNK func_0203c898();                      /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
extern M2C_UNK data_ov002_021a38c8;
extern M2C_UNK func_ov002_02181900;

void *func_ov002_021813a4(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a38c8;
    temp_r0                        = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_0203ac84(temp_r0, 0x28, 8, &func_ov002_02181900);
    }
    func_0203c8a4(M2C_FIELD(arg0, s32 *, 0x10));
    func_0203c898(arg0);
    return arg0;
}
