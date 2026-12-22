/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02001e38();                    /* extern */

void func_02053920(void *arg0, s32 arg1) {
    func_02001e38(arg1, M2C_FIELD(arg0, s32 *, 0x28));
    if (M2C_FIELD(arg0, s32 *, 0x28) == 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    }
}
