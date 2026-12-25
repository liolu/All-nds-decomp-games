/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02048898();
void func_02045310();
s32 func_020101b4();
void func_0204807c(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (arg0 == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        func_02048898(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0_2 != 0) {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        func_02045310(temp_r0_2);
    }
    func_020101b4(arg0, 0, 0x54);
}
