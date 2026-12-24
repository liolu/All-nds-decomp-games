/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02110b64();                         /* extern */
void *func_02111bd8();                              /* extern */
M2C_UNK func_0211dca0();                         /* extern */

s32 func_02112408(void) {
    void *temp_r0;

    temp_r0 = func_02111bd8();
    if (M2C_FIELD(temp_r0, s32 *, 0xC) == 0) {
        return 3;
    }
    func_0211dca0(M2C_FIELD(temp_r0, s32 *, 0));
    func_02110b64(M2C_FIELD(temp_r0, s32 *, 8));
    func_02110b64(M2C_FIELD(temp_r0, s32 *, 4));
    M2C_FIELD(temp_r0, s32 *, 0xC) = 0;
    return 0;
}
