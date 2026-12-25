/* compiler: 2.0/sp2p2 */
#include "m2c.h"
void func_ov002_020cd3a4();
s32 func_ov002_020dbf40();
void func_020677a8();
void func_ov002_020c4844(s32, s32, s32, s32, s32);
extern s32 data_020bd660;

void func_ov002_020ed688(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *temp_r4;
    temp_r4 = &data_020bd660;
    func_ov002_020cd3a4(*temp_r4, 0x31F, 0);
    if (func_ov002_020dbf40((s32) (u8) arg1) == 1) {
        func_ov002_020c4844(*temp_r4, 2, arg1, 1, 0);
    }
    func_ov002_020cd3a4(*temp_r4, (s32) (u16) (arg1 + 0x35A), 0);
    func_020677a8(0x40, 0x1E);
}
