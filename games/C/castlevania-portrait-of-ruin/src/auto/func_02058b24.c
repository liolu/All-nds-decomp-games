/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02059340();                                /* extern */
M2C_UNK func_0205aea4();                /* extern */

void func_02058b24(void) {
    s32 temp_r0;

    temp_r0 = func_02059340();
    if (temp_r0 == 0) {
        return;
    }
    func_0205aea4(temp_r0, 0x11);
}
