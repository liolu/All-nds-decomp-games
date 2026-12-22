#include "m2c.h"

M2C_UNK func_02097ec8();                      /* extern */
s32 func_ov000_021c4eec();         /* extern */
M2C_UNK func_ov000_021c6150();                /* extern */

s32 func_020878ac(void *arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 0);
    temp_r4 = func_ov000_021c4eec(M2C_FIELD(temp_r5, s32 *, 0xA8), M2C_FIELD(arg0, s32 *, 4), 1);
    func_02097ec8(temp_r5);
    func_ov000_021c6150(M2C_FIELD(arg0, void **, 0));
    return temp_r4;
}
