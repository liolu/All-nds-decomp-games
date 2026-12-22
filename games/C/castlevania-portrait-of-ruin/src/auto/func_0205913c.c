/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02059330();                              /* extern */
s32 func_02059340();                                /* extern */
M2C_UNK func_0205aea4();                /* extern */
M2C_UNK func_0205af78(); /* extern */

void func_0205913c(void) {
    s32 temp_r0;
    void *temp_r0_2;

    temp_r0 = func_02059340();
    if (temp_r0 == 0) {
        return;
    }
    temp_r0_2 = func_02059330();
    func_0205af78(temp_r0, 0x10, 2, 0xF0, ((M2C_FIELD(temp_r0_2, s8 *, 0) * 0xC) + M2C_FIELD(temp_r0_2, u8 *, 1)) - 4, 3);
    func_0205aea4(temp_r0, 0xF);
    func_0205aea4(temp_r0, 0x11);
}
