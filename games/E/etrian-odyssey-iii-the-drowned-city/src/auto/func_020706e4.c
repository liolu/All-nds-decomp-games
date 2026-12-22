/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */
M2C_UNK func_0206c018();                            /* extern */
M2C_UNK func_0206c0cc();                            /* extern */
M2C_UNK func_0206c220();                            /* extern */
void *func_0206f7ac();                              /* extern */
void *func_02070604();                              /* extern */
M2C_UNK func_02070848();                            /* extern */
M2C_UNK func_020708ac();                            /* extern */

void func_020706e4(void) {
    void *temp_r4;

    temp_r4 = func_02070604();
    func_0206c018();
    func_0206c220();
    if (M2C_FIELD(temp_r4, s32 *, 0x4A0) == 1) {
        func_0206c0cc();
    }
    func_02070848();
    func_020708ac();
    func_0202b6e4(M2C_FIELD(func_0206f7ac(), s32 *, 0x1E0));
    M2C_FIELD(func_0206f7ac(), s32 *, 0x1E0) = 0;
}
