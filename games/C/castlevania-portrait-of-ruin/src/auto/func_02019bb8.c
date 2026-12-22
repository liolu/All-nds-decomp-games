/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_0201b9c8();                 /* extern */

void func_02019bb8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC) < (u32) M2C_FIELD(arg0, u32 *, 0x14)) {
        return;
    }
    func_0201b9c8(arg0, M2C_FIELD(arg0, s32 *, 0x10));
}
