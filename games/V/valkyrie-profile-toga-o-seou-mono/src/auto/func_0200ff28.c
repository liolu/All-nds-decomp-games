/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0200fef4();
void func_0200fef8();
s32 func_0200ff28(void *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x24) - M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = temp_r0_2;
        if (((u32) (M2C_FIELD(arg0, s32 *, 4) << 0x13) >> 0x1F) == 0) {
            func_0200fef4(M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x28);
        }
        temp_r0 = M2C_FIELD(arg0, s32(**)(s32, s32, void *, s32), 0x40)(
            M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x48));
        if (arg1 != 0) {
            *arg1 = M2C_FIELD(arg0, s32 *, 0x28);
        }
        if (temp_r0 != 0) {
            return temp_r0;
        }
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x28));
    }
    func_0200fef8(arg0);
    return 0;
}
