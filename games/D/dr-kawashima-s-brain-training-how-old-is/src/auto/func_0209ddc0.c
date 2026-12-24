/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0209de44();
void func_0209ddc0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg3, s32 *, 0x930);
    if (temp_r1 != 0) {
        M2C_FIELD(arg3, s32 *, 0x934) = (s32) ((s32) M2C_FIELD(arg3, s32 *, 0x934) / temp_r1);
        M2C_FIELD(arg3, s32 *, 0x938) =
            (s32) ((s32) (M2C_FIELD(arg3, s32 *, 0x938) * 0x64) / (s32) M2C_FIELD(arg3, s32 *, 0x930));
    }
    if ((s32) M2C_FIELD(arg3, s32 *, 0x930) < 3) {
        *(M2C_UNK *) arg2 = 0;
        return;
    }
    func_0209de44(arg0, arg1, arg2, arg3);
}
