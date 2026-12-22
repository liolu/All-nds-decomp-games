/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020ff224();               /* extern */

void func_0201bc60(void *arg0) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 0x14);
    func_020ff224(M2C_FIELD(temp_r2, s16 *, 8), M2C_FIELD(temp_r2, s16 *, 0xA), M2C_FIELD(temp_r2, s32 *, 0xC));
}
