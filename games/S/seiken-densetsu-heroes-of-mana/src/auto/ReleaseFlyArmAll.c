/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
void func_0200f8d4(s32, s32, void *);
void ReleaseFlyArmWork(void);
extern u8 *data_ov000_0204d468;
void ReleaseFlyArmAll(void) {
    void *p = *(void **) (data_ov000_0204d468 + 0x248);
    if (p != 0) {
        func_0200f8d4(0, -1, p);
        *(void **) (data_ov000_0204d468 + 0x248) = 0;
    }
    ReleaseFlyArmWork();
    p = *(void **) (data_ov000_0204d468 + 0x254);
    if (p != 0) {
        func_0200f8d4(0, -1, p);
        *(void **) (data_ov000_0204d468 + 0x254) = 0;
    }
}
