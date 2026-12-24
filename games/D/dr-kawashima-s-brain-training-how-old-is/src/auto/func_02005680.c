/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02005608();                      /* extern */
s32 func_02006e9c();                                /* extern */
M2C_UNK func_02006eb0();                         /* extern */

void func_02005680(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02006e9c();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        func_02005608(arg0 + 0x90);
    }
    func_02006eb0(temp_r4);
}
