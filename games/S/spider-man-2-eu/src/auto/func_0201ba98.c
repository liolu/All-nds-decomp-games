/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0200d2c4();                      /* extern */
M2C_UNK func_0204cf50();                         /* extern */
M2C_UNK func_02059e0c();                         /* extern */
extern M2C_UNK data_021162b8;

void *func_0201ba98(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021162b8;
    temp_r4                        = M2C_FIELD(arg0, s32 *, 0x2F4);
    if (temp_r4 != 0) {
        func_0204cf50(temp_r4);
        func_02059e0c(temp_r4);
    }
    func_0200d2c4(arg0);
    return arg0;
}
