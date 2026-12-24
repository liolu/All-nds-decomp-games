/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
void func_02003824(...);
void func_02003778(...);
void func_0200359c(...);
void func_020038d8(void) {
    func_02003824();
    *(volatile s32 *) 0x04000504 = 0;
    do {

    } while (*(volatile s32 *) 0x04000600 & 0x08000000);
    *(volatile u16 *) 0x04000060 = 0;
    *(volatile s32 *) 0x04000600 = 0;
    *(volatile s32 *) 0x04000010 = 0;
    *(volatile u16 *) 0x04000060 |= 0x2000;
    *(volatile u16 *) 0x04000060 |= 0x1000;
    *(volatile u16 *) 0x04000060 &= 0xFFFFCFFD;
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 0x10;
    *(volatile u16 *) 0x04000060 &= 0xCFFB;
    *(volatile s32 *) 0x04000600 |= 0x8000;
    *(volatile s32 *) 0x04000600 = (*(volatile s32 *) 0x04000600 & ~0xC0000000) | 0x80000000;
    func_02003778();
    *(volatile s32 *) 0x04000350 = 0;
    *(volatile s16 *) 0x04000354 = 0x7FFF;
    *(volatile s16 *) 0x04000356 = 0;
    *(volatile s32 *) 0x04000358 = 0;
    *(volatile s16 *) 0x0400035C = 0;
    *(volatile u16 *) 0x04000008 &= ~3;
    func_0200359c();
    *(volatile s32 *) 0x040004A4 = 0x1F0080;
    *(volatile s32 *) 0x040004A8 = 0;
    *(volatile s32 *) 0x040004AC = 0;
}
}
