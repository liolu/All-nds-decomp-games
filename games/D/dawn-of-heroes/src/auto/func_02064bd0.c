/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02064c68();                            /* extern */
s32 func_0206e720();             /* extern */
extern M2C_UNK data_020a4700;
extern M2C_UNK data_020c44cc;

s32 func_02064bd0(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_0206e720(M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), s32 *, 4), arg0, &data_020a4700);
    func_02064c68();
    return temp_r4;
}
