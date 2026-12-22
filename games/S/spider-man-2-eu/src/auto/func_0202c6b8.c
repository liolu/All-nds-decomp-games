/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020332d0();                /* extern */
extern M2C_UNK data_02119540;

void func_0202c6b8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) ((M2C_FIELD(arg0, s32 *, 0x3C) * 0x350) + (s32) &data_02119540);
    if (M2C_FIELD(arg0, u8 *, 0x34) == 0) {
        return;
    }
    func_020332d0(M2C_FIELD(arg0, s32 *, 0x40) + 0x310, 1);
}
