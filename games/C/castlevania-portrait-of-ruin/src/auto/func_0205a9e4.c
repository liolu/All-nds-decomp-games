/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0205aa38();   /* extern */
void *func_0205bb48();                              /* extern */

void func_0205a9e4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *temp_r0;

    temp_r0 = func_0205bb48();
    if (M2C_FIELD(temp_r0, u16 *, 0xF6) & 1) {
        func_0205aa38(arg1, arg2, 1);
        M2C_FIELD(temp_r0, u16 *, 0xF6) = (u16) (M2C_FIELD(temp_r0, u16 *, 0xF6) & ~1);
        return;
    }
    func_0205aa38(arg1, arg2, 0);
}
