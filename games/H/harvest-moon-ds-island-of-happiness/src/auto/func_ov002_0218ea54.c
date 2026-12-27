#include "m2c.h"

M2C_UNK func_0205703c();                         /* extern */
M2C_UNK func_02057084();                /* extern */
M2C_UNK func_020570cc();            /* extern */
M2C_UNK func_02057128();                            /* extern */
s32 func_02057240();                                /* extern */
s32 func_ov002_0218e930();                          /* extern */

void func_ov002_0218ea54(void) {
    s32 temp_r4;

    temp_r4 = func_ov002_0218e930();
    if (temp_r4 == func_02057240()) {
        return;
    }
    func_020570cc(0x1E, 0);
    func_02057128();
    func_0205703c(temp_r4);
    func_02057084(temp_r4, 0);
}
