#include "m2c.h"

M2C_UNK func_0202e128();                /* extern */
M2C_UNK func_02049504();                      /* extern */

void func_020496cc(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_0202e128();
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r0 != 0) {
        func_0202e128(temp_r0, arg1);
    }
    func_02049504(arg0);
}
