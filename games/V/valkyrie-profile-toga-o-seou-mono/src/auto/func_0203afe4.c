/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_020388f8();
void func_02039480();
s32 func_020101b4();
s32 func_0203948c();
void func_0203afe4(void *arg0) {
    s32 temp_r0;

    if (arg0 == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        func_020388f8(temp_r0);
    }
    func_02039480();
    func_0203948c(func_020101b4(arg0, 0, 0xB4));
}
