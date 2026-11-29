/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020081ec(s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020079ec(void *, s32);       /* extern */
M2C_UNK func_02005630();                            /* extern */

s32 func_020055ac(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = func_020081ec(*arg0, 0x14, 4);
    if (temp_r0 == 0) {
        return 0;
    }
    func_02005630();
    func_020079ec(((s8 *) arg0 + 4), temp_r0);
    return 1;
}
