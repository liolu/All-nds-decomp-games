#include "m2c.h"

M2C_UNK func_02055f18(); /* extern */
M2C_UNK func_02077458();            /* extern */
M2C_UNK func_020774cc();            /* extern */
extern M2C_UNK data_020c77c0;
extern M2C_UNK data_020c78b8;

s32 func_02077ee4(void *arg0) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 8);
    func_02055f18(M2C_FIELD(arg0, s32 *, 0x18), &data_020c77c0, &data_020c78b8, M2C_FIELD(temp_r4, s32 *, 0));
    func_020774cc(arg0, M2C_FIELD(temp_r4, s32 *, 4), M2C_FIELD(temp_r4, s32 *, 8));
    func_02077458(arg0, M2C_FIELD(temp_r4, s32 *, 0xC), M2C_FIELD(temp_r4, s32 *, 0x10));
    return 0;
}
