/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 *func_020463cc();                               /* extern */
M2C_UNK func_0205a5e8();                            /* extern */
s32 func_020a268c();                                /* extern */

s32 *func_0205a4c4(void) {
    s32 *temp_r4;

    func_0205a5e8();
    temp_r4  = func_020463cc();
    *temp_r4 = func_020a268c();
    return temp_r4;
}
