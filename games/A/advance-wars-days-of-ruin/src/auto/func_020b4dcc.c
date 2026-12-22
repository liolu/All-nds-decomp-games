#include "m2c.h"

M2C_UNK func_020bef44();                            /* extern */
M2C_UNK func_020bf054();                /* extern */
M2C_UNK func_020bf798();                            /* extern */
M2C_UNK func_020e4818();                         /* extern */

void func_020b4dcc(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x5C);
    func_020bf054(0, temp_r4);
    func_020bef44();
    func_020e4818(temp_r4);
    func_020bf798();
}
