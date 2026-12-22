/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02016d24();                      /* extern */
M2C_UNK func_02059288();                         /* extern */
M2C_UNK func_02059be0();                         /* extern */
M2C_UNK func_0205da90();                         /* extern */
extern M2C_UNK data_020fd590;

void *func_02018b88(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fd590;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0xD8);
    if (temp_r4 != 0) {
        func_02059288(temp_r4);
        func_0205da90(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_r4_2 != 0) {
        func_02059be0(temp_r4_2);
        func_0205da90(temp_r4_2);
    }
    func_02016d24(arg0);
    return arg0;
}
