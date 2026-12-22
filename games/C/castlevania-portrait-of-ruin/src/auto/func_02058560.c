/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02058598();                      /* extern */
void *func_02059340();                              /* extern */
void *func_0205bb48();                              /* extern */

void func_02058560(void) {
    void *temp_r0;

    temp_r0 = func_02059340();
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(func_0205bb48(), s8 *, 0xF5) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x150)       = 2;
    M2C_FIELD(temp_r0, s16 *, 0x152)       = 0;
    func_02058598(temp_r0);
}
