/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02012cbc();                      /* extern */
s32 func_020bd93c();                        /* extern */

void func_020247e0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x21) = (s8) (0xC - func_020bd93c(M2C_FIELD(arg0, s16 *, 0x18) * 0xC, M2C_FIELD(arg0, s16 *, 0x1A)));
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) + 1);
    if (M2C_FIELD(arg0, s16 *, 0x18) != M2C_FIELD(arg0, s16 *, 0x1A)) {
        return;
    }
    func_02012cbc(arg0);
}
