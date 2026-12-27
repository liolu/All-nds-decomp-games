#include "m2c.h"

M2C_UNK func_020dcca0(void *, M2C_UNK);             /* extern */
M2C_UNK func_020dd0c0(void *);                      /* extern */
void *func_0210bac0(M2C_UNK, M2C_UNK);              /* extern */
M2C_UNK func_0211b154(void *);                      /* extern */
M2C_UNK func_0211b1c8(void *);                      /* extern */

void func_020d4aac(void *arg0, M2C_UNK arg1) {
    s32 var_r0;
    void *temp_r0;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), s8 *, 1) == 0) {
        return;
    }
    temp_r0 = func_0210bac0(arg1, 1);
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
        func_0211b154(arg0 + 0x20);
    }
    func_0211b1c8(arg0 + 0x20);
    func_020dcca0(arg0, 0);
    func_020dd0c0(arg0);
}
