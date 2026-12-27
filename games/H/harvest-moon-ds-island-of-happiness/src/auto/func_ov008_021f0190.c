/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov008_021efe1c();                /* extern */
M2C_UNK func_ov008_021cea28();                   /* extern */

void func_ov008_021f0190(void *arg0) {
    func_ov008_021cea28(M2C_FIELD(arg0, s32 *, 0x20));
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    func_ov008_021efe1c(arg0 + 0x14);
    func_ov008_021efe1c(arg0 + 8);
}
