/* compiler: 2.0/sp1p5 -O0,p */
#include "m2c.h"

void func_0200cb48(s32 arg0, void *arg1);
void func_0200e990(void);
void func_02009a84(s32 arg0);
void func_0202bd50(void);
void func_0202bcb8(void);
s32 _Z24EnableSpecificInterruptsj(s32 arg0);

static inline u16 IrqSet(u16 on) {
    u16 old = *(volatile u16 *) 0x04000208;

    *(volatile u16 *) 0x04000208 = on;
    return old;
}

void func_0202be90(void) {
    IrqSet(0);
    func_0200cb48(1, (void *) func_0202bd50);
    _Z24EnableSpecificInterruptsj(1);
    _Z24EnableSpecificInterruptsj(0x40000);
    IrqSet(1);
    func_0200e990();
    func_0200cb48(4, (void *) func_0202bcb8);
    func_02009a84(0x106);
    _Z24EnableSpecificInterruptsj(4);
    *(volatile u16 *) 0x04000004 |= 0x20;
}
