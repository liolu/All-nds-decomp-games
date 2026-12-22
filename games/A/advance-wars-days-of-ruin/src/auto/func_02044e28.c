#include "m2c.h"

M2C_UNK func_02045374();                            /* extern */
M2C_UNK func_0204b3cc();                            /* extern */
extern M2C_UNK data_0213db18;

s32 func_02044e28(void) {
    s32 temp_r1;

    if ((s32) M2C_FIELD(&data_0213db18, s32 *, 4) <= 0) {
        return 1;
    }
    func_0204b3cc();
    temp_r1                             = M2C_FIELD(&data_0213db18, s32 *, 4) - 1;
    M2C_FIELD(&data_0213db18, s32 *, 4) = temp_r1;
    if (temp_r1 == 0) {
        func_02045374();
    }
    return 1;
}
