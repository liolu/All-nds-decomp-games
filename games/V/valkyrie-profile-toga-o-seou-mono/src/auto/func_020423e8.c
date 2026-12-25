/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0200a204();
s32 func_020101b4();
void func_020423e8(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;

    if (arg0 == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x4C);
    temp_r1 = arg0 + 4;
    if (temp_r0 == temp_r1) {
        func_0200a204(temp_r0, temp_r1);
    }
    M2C_FIELD(arg0, s8 *, 0) = 0;
    func_020101b4(arg0, 0, 0x84);
}
