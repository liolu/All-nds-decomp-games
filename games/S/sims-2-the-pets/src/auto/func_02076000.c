/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0202461c(); /* extern */
M2C_UNK func_020760c8();                      /* extern */

s32 func_02076000(void *arg0) {
    if (!(M2C_FIELD(arg0, s32 *, 0x130) & 2)) {
        func_0202461c(8, 0, 0x7F, 1);
    }
    func_020760c8(arg0);
    M2C_FIELD(arg0, s32 *, 0x130) = (s32) (M2C_FIELD(arg0, s32 *, 0x130) | 2);
    M2C_FIELD(arg0, s32 *, 0x134) = 0x15;
    return 1;
}
