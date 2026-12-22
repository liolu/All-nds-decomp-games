/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02059340();                                /* extern */
M2C_UNK func_0205aea4();                /* extern */
void *func_0205bb48();                              /* extern */

void func_020584c4(void) {
    s32 temp_r0;

    temp_r0 = func_02059340();
    if (temp_r0 == 0) {
        return;
    }
    M2C_FIELD(func_0205bb48(), s8 *, 0xF5) = 0;
    func_0205aea4(temp_r0, 0xD);
    func_0205aea4(temp_r0, 0xE);
}
