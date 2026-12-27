#include "m2c.h"

M2C_UNK func_ov004_02156504(); /* extern */
extern M2C_UNK data_ov004_0215c258;
extern M2C_UNK data_ov004_0215c294;

M2C_UNK **func_ov004_02156728(M2C_UNK **arg0) {
    func_ov004_02156504(arg0, M2C_FIELD(&data_ov004_0215c258, s32 *, 0x28), M2C_FIELD(&data_ov004_0215c258, s32 *, 0x2C),
                        M2C_FIELD(&data_ov004_0215c258, s32 *, 0x30));
    *arg0 = &data_ov004_0215c294;
    return arg0;
}
