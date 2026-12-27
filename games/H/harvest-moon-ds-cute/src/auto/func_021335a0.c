/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
extern u8 data_022d2940[];
extern u8 data_022d2f80[];
void func_0212dd68(s32, u32, s32, s32);
void func_02133540(u32, u32);
void func_021335a0(void) {
    u8 *p = data_022d2940;
    u8 *q = data_022d2f80;
    func_0212dd68(*(s32 *) (p + 0x28), 0x04100010, *(s32 *) (p + 0x20), 0x200);
    func_02133540((*(u32 *) (p + 0x1C) >> 8) | 0xB7000000, *(u32 *) (p + 0x1C) << 24);
    *(volatile u32 *) 0x040001A4 = *(u32 *) (q + 4);
}
