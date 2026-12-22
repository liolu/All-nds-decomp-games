/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_020463cc();                              /* extern */
M2C_UNK func_0205b134();                            /* extern */
s32 func_02095164();                                /* extern */

void *func_0205b06c(void) {
    void *temp_r4;

    func_0205b134();
    temp_r4                      = func_020463cc();
    M2C_FIELD(temp_r4, s32 *, 4) = func_02095164();
    return temp_r4;
}
