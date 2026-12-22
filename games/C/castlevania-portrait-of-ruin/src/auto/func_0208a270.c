/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020a1c7c();                         /* extern */

void func_0208a270(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 1) {
        func_020a1c7c(M2C_FIELD(arg0, s32 *, 0xC));
    }
    M2C_FIELD(arg0, u8 *, 0x10) = 0U;
}
