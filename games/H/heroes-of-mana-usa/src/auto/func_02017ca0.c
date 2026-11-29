#include "m2c.h"

void func_020178d4(u32 arg0, s32 arg1);

u32 func_02017ca0(void) {
    u32 value;

    func_020178d4(0xB8000000, 0);
    value                        = (*(u32 *) 0x027FFE60 & ~0x7000000) | 0xA7000000;
    *(volatile u32 *) 0x040001A4 = value & -0x2000;
    while ((*(volatile u32 *) 0x040001A4 & 0x800000) == 0) {
    }
    return *(u32 *) 0x04100010;
}
