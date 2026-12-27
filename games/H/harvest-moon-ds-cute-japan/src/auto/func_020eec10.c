/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f6fc8();                      /* extern */
M2C_UNK func_020f7318();             /* extern */
void *func_021283b4();              /* extern */
M2C_UNK func_0213a874();                      /* extern */
M2C_UNK func_0213a8e8();                      /* extern */

void func_020eec10(void *arg0, M2C_UNK arg1) {
    s32 var_r0;
    void *temp_r0;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x78), s8 *, 1) == 0) {
        return;
    }
    temp_r0 = func_021283b4(arg1, 1);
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
        func_0213a8e8(arg0 + 0x20);
    }
    func_0213a874(arg0 + 0x20);
    func_020f7318(arg0, 0);
    func_020f6fc8(arg0);
}
