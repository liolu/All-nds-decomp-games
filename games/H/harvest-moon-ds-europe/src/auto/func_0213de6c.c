#include "m2c.h"
extern volatile s32 data_022c10d8;
extern volatile s32 data_022c10d4;
s32 func_0213dc54(void);
void func_0213e1b8(u32);
void func_0213e410(s32, s32, s32, s32);
s32 func_0213de6c(u32 a, u32 b) {
    if (func_0213dc54() == 0) {
        return 1;
    }
    data_022c10d8 = 0;
    func_0213e1b8(0x03006000);
    while (data_022c10d8 == 0) {
    }
    data_022c10d8 = 0;
    data_022c10d4 = 0;
    func_0213e410(0, 2, 0, 0);
    func_0213e1b8((a & 0xFF) | 0x02006100);
    func_0213e1b8(0x01010000 | (u16) b);
    return 0;
}
