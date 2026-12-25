/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
void func_02002fe8(...);
void func_02002ebc(void) {
    do {

    } while (*(volatile s32 *) 0x04000600 & 0x08000000);
    *(volatile s32 *) 0x04000600 |= 0x8000;
    *(volatile u16 *) 0x04000060 |= 0x2000;
    *(volatile u16 *) 0x04000060 |= 0x1000;
    func_02002fe8();
    M2C_FIELD((s8 *) 0x040004A4, s32 *, 0) = (s32) (0x1F0080);
    M2C_FIELD((s8 *) 0x040004A4, s32 *, 4) = (s32) (0);
    M2C_FIELD((s8 *) 0x040004A4, s32 *, 8) = (s32) (0);
}
}
