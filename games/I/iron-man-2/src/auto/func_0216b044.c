/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216b060();                            /* extern */
extern M2C_UNK data_021b655c;

void func_0216b044(void) {
    M2C_UNK (*temp_r2)(s32);

    temp_r2 = M2C_FIELD(&data_021b655c, M2C_UNK(**)(s32), 0);
    if (temp_r2 != NULL) {
        M2C_FIELD(&data_021b655c, M2C_UNK(**)(s32), 0) = NULL;
        temp_r2(M2C_FIELD(&data_021b655c, s32 *, 4));
    }
    func_0216b060();
}
