#include "m2c.h"

M2C_UNK func_02005014();                            /* extern */
s32 func_02006bf4();                                /* extern */
M2C_UNK func_02006c08();                         /* extern */

void func_02005538(void) {
    s32 temp_r4;

    temp_r4 = func_02006bf4();
    func_02005014();
    func_02006c08(temp_r4);
}
