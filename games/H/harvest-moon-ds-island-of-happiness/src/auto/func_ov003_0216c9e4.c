#include "m2c.h"

M2C_UNK func_020454e8();                            /* extern */
M2C_UNK func_ov003_0216cb48();                /* extern */
M2C_UNK func_ov003_0216ccd4();        /* extern */
M2C_UNK func_ov003_0216ce38();        /* extern */
M2C_UNK func_ov003_0216fa40();                   /* extern */
extern M2C_UNK data_ov003_021723b8;

void *func_ov003_0216c9e4(void *arg0, s32 arg1) {
    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_021723b8;
    func_ov003_0216fa40(arg0 + 0x14);
    func_ov003_0216ccd4(arg0 + 0x30, arg0);
    func_ov003_0216ce38(arg0 + 0x60, arg0);
    M2C_FIELD(arg0, s32 *, 0x88) = arg1;
    func_ov003_0216cb48(arg0);
    return arg0;
}
