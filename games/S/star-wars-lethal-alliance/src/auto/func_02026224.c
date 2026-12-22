#include "m2c.h"

M2C_UNK func_02022b64();                /* extern */
M2C_UNK func_020388d0();             /* extern */

void func_02026224(void *arg0, M2C_UNK arg1) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x178);
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 4) == 0) {
        temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x17C), s32 *, 0x38);
        if (temp_r0_2 != 0) {
            func_02022b64(temp_r0_2, 1);
        }
    }
    func_020388d0(M2C_FIELD(arg0, void **, 0x178), arg1);
}
