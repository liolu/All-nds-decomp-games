/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov003_0225eae0();                /* extern */
M2C_UNK func_ov003_0226352c();                   /* extern */

void func_ov003_0225ee2c(void *arg0) {
    func_ov003_0226352c(M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    func_ov003_0225eae0(arg0 + 0x14);
    func_ov003_0225eae0(arg0 + 8);
}
