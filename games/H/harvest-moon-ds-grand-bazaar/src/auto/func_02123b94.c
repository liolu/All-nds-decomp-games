#include "m2c.h"

M2C_UNK func_02116b64();                         /* extern */
void *func_02122e64();                              /* extern */

s32 func_02123b94(void) {
    void *temp_r0;

    temp_r0 = func_02122e64();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 3;
    }
    func_02116b64(M2C_FIELD(temp_r0, s32 *, 0));
    return 0;
}
