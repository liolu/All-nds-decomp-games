/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_ov000_021c3338();       /* extern */

s32 func_0201937c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) - M2C_FIELD(arg0, s32 *, 0x40));
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg0, s32 *, 0x50);
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) + 1);
    if ((s32) M2C_FIELD(arg0, s32 *, 0x14) <= 0) {
        return 1;
    }
    func_ov000_021c3338(arg0, 0x8000);
    M2C_FIELD(arg0, s16 *, 0x60) = (s16) (M2C_FIELD(arg0, s16 *, 0x60) + M2C_FIELD(arg0, s32 *, 0x4C));
    return 0;
}
