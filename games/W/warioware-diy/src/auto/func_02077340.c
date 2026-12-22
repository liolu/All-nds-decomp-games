#include "m2c.h"

M2C_UNK func_02055f18(); /* extern */
M2C_UNK func_020560a0(); /* extern */
M2C_UNK func_02076ed8();            /* extern */
extern M2C_UNK data_020c7470;
extern M2C_UNK data_020c7524;
extern M2C_UNK data_020c752c;

s32 func_02077340(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 8);
    func_02055f18(M2C_FIELD(arg0, s32 *, 0x18), &data_020c7470, &data_020c7524, M2C_FIELD(temp_r4, s32 *, 0));
    func_020560a0(M2C_FIELD(arg0, s32 *, 0x18), &data_020c7470, &data_020c752c, M2C_FIELD(temp_r4, s32 *, 4));
    func_02076ed8(arg0, M2C_FIELD(temp_r4, s32 *, 8), M2C_FIELD(temp_r4, s32 *, 0xC));
    return 0;
}
