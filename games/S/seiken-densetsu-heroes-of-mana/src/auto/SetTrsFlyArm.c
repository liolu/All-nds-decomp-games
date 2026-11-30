/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
void *func_0200f948(u32, s32, s32);
void func_02010e68(void *, void *, s32);
extern u8 *data_ov000_0204d468;
void SetTrsFlyArm(void *arg0) {
    u8 *p = func_0200f948(0, -1, 0x18);
    func_02010e68(arg0, p, 0x14);
    *(u32 *) (p + 0x14)                              = *(u32 *) (*(u8 **) &data_ov000_0204d468 + 0x4c8);
    *(u8 **) (*(u8 **) &data_ov000_0204d468 + 0x4c8) = p;
}
