/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02001bd4();                 /* extern */
M2C_UNK func_02001c1c();                 /* extern */

void func_02001b84(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x20) = arg0;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) (M2C_FIELD(arg0, s32 *, 4) | 0x80);
    if (M2C_FIELD(arg0, s32 *, 4) & 8) {
        func_02001bd4(arg1, M2C_FIELD(arg0, s32 *, 0x14));
        return;
    }
    func_02001c1c(arg1, M2C_FIELD(arg0, s32 *, 0x14));
}
