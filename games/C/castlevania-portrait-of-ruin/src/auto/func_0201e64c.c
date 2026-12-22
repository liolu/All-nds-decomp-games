/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov000_021d900c();       /* extern */

s32 func_0201e64c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x44));
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg0, s32 *, 0x54);
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) <= 0) {
        return 1;
    }
    func_ov000_021d900c(arg0, 0x8000);
    M2C_FIELD(arg0, s16 *, 0x64) = (s16) (M2C_FIELD(arg0, s16 *, 0x64) + M2C_FIELD(arg0, s32 *, 0x50));
    return 0;
}
