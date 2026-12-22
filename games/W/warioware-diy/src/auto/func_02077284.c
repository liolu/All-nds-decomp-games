#include "m2c.h"

M2C_UNK func_02055f18(); /* extern */
M2C_UNK func_02076ed8();            /* extern */
extern M2C_UNK data_020c7470;
extern M2C_UNK data_020c7524;

s32 func_02077284(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 8);
    func_02055f18(M2C_FIELD(arg0, s32 *, 0x18), &data_020c7470, &data_020c7524, M2C_FIELD(temp_r4, s32 *, 0));
    func_02076ed8(arg0, M2C_FIELD(temp_r4, s32 *, 4), M2C_FIELD(temp_r4, s32 *, 8));
    return 0;
}
