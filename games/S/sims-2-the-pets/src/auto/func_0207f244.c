/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020ae514();                 /* extern */

void func_0207f244(void *arg0) {
    s32 temp_r2;

    if (!(M2C_FIELD(arg0, s32 *, 0xC) & 1)) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x19D0);
    if (temp_r2 > 0) {
        func_020ae514(arg0 + 0x1354, (s32) (temp_r2 * 0xA) >> 0xC);
        return;
    }
    func_020ae514(arg0 + 0x1354, -1);
}
