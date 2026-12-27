#include "m2c.h"
extern volatile s32 data_022cbcd8;
extern volatile s32 data_022cbcd4;
s32 func_02148224(void);
void func_02148788(u32);
void func_021489e0(s32, s32, s32, s32);
s32 func_0214843c(u32 a, u32 b) {
    if (func_02148224() == 0) {
        return 1;
    }
    data_022cbcd8 = 0;
    func_02148788(0x03006000);
    while (data_022cbcd8 == 0) {
    }
    data_022cbcd8 = 0;
    data_022cbcd4 = 0;
    func_021489e0(0, 2, 0, 0);
    func_02148788((a & 0xFF) | 0x02006100);
    func_02148788(0x01010000 | (u16) b);
    return 0;
}
