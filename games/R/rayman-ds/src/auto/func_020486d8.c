/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a4350();                       /* extern */

void func_020486d8(s32 *arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = *arg0;
    sp0     = temp_r0;
    if (temp_r0 == 0) {
        return;
    }
    func_020a4350(&sp0);
    sp0 = 0;
}
