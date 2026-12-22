#include "m2c.h"

M2C_UNK func_02050c2c();                            /* extern */
s32 func_0205e3a0();         /* extern */
extern M2C_UNK data_020fa75c;
extern M2C_UNK data_0210e8ac;

s32 func_02050b3c(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0205e3a0(M2C_FIELD(M2C_FIELD(&data_0210e8ac, void **, 0xC), s32 *, 4), arg0, &data_020fa75c);
    func_02050c2c();
    return temp_r4;
}
