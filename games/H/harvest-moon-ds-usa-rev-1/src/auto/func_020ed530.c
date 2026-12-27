#include "m2c.h"

M2C_UNK func_020f5704(void *, M2C_UNK);             /* extern */
M2C_UNK func_020f5bb8(void *);                      /* extern */
void *func_02123c10(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_02131a18(void *);                      /* extern */
M2C_UNK func_02131a8c(void *);                      /* extern */

void func_020ed530(void *arg0, M2C_UNK arg1) {
    s32 var_r0;
    void *temp_r0;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), s8 *, 1) == 0) {
        return;
    }
    temp_r0 = func_02123c10(arg1, 1);
    if (temp_r0 != NULL) {
        var_r0 = M2C_FIELD(temp_r0, s32 *, 4);
    } else {
        var_r0 = -1;
    }
    if (var_r0 < 0x3A) {
        return;
    }
    if (var_r0 > 0x3F) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x37) == 0) {
        M2C_FIELD(arg0, s8 *, 0x34) = 0;
        func_02131a18(arg0 + 0x20);
    }
    func_02131a8c(arg0 + 0x20);
    func_020f5704(arg0, 0);
    func_020f5bb8(arg0);
}
