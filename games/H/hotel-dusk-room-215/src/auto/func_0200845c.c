#include "m2c.h"

void func_020bdbc4();
void func_020bdb48();
void func_020bd570();

s32 func_0200845c(void) {
    volatile u32 *reg   = (volatile u32 *) 0x04001000;
    volatile u16 *reg16 = (volatile u16 *) 0x0400100E;
    u32 temp;

    func_020bdbc4(4);
    func_020bdb48(8);
    func_020bd570(3);
    *reg   = (*reg & ~0x1F00) | 0x1800;
    *reg   = (*reg & 0xFFCFFFEF) | 0x10;
    temp   = *reg16;
    temp   = temp & 0x43;
    temp   = temp | 0x84;
    temp   = temp | 0x4000;
    *reg16 = temp;
    return (s32) temp;
}
