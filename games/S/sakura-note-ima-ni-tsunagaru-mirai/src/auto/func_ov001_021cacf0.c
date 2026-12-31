/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov001_021c2d28();
s32 func_0206d994();
s32 func_0205906c();
s32 func_ov001_021c2d40();
s32 func_ov001_021c59e4();
extern M2C_UNK data_021c1a60;

s32 func_ov001_021cacf0(void *arg0, s32 arg1) {
    s32 sp0[3];
    s32 temp;

    func_ov001_021c2d28(*(s32 *) ((u8 *) arg0 + 0x764), sp0);
    if ((u16) func_0205906c(arg0, func_0206d994(&data_021c1a60, (u8 *) arg0 + 0x1A8, sp0)) & 1) {
        if (arg1 != 0) {
            temp = func_ov001_021c2d40(*(s32 *) ((u8 *) arg0 + 0x764));
            if (temp != 0) {
                if (func_ov001_021c59e4(arg0, temp, 1) & 2) {
                    return 1;
                }
            }
        } else {
            return 1;
        }
    }
    return 0;
}
