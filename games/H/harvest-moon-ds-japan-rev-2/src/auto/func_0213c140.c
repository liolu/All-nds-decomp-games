/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0213b2b0();                            /* extern */

void func_0213c140(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    func_0213b2b0();
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
