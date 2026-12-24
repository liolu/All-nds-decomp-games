/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
void func_020036d0(...);
void func_02003854(void) {
    do {

    } while (*(volatile s32 *) 0x04000600 & 0x08000000);
    *(volatile s32 *) 0x04000600 |= 0x8000;
    *(volatile u16 *) 0x04000060 |= 0x2000;
    *(volatile u16 *) 0x04000060 |= 0x1000;
    func_020036d0();
    *(volatile s32 *) 0x040004A4 = 0x1F0080;
    *(volatile s32 *) 0x040004A8 = 0;
    *(volatile s32 *) 0x040004AC = 0;
}
}
