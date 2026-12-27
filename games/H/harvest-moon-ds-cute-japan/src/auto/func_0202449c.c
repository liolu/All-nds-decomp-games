#include "m2c.h"
extern void func_020ca120(void *, s32, s32, s32);
extern void func_020ca088(void *, s32, s32, s32);
extern void func_0214ab64(void *, s32, s32);
extern void func_0214c7ec(u32, s32);
extern void func_0214d398(s32, u32, s32, s32);
extern char data_0219d984[];
extern char data_0219dde4[];
extern char data_0219de24[];
typedef volatile u32 vu32;
typedef volatile u16 vu16;

void func_0202449c(void) {
    s32 size;
    *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(vu16 *) 0x04000050 = 0;
    *(vu32 *) 0x04000000 = (*(vu32 *) 0x04000000 & 0xFFCFFFEF) | 0x200010;
    *(vu32 *) 0x04000000 &= ~0x38000000;
    *(vu32 *) 0x04000000 &= ~0x07000000;
    *(vu16 *) 0x04000008 = (u16) ((*(vu16 *) 0x04000008 & 0x43) | 4);
    *(vu16 *) 0x0400000A = (u16) ((*(vu16 *) 0x0400000A & 0x43) | 0x218);
    *(vu16 *) 0x0400000C = (u16) ((*(vu16 *) 0x0400000C & 0x43) | 0x410);
    *(vu16 *) 0x0400000E = (u16) ((*(vu16 *) 0x0400000E & 0x43) | 0x604);
    *(vu16 *) 0x04000008 = (*(vu16 *) 0x04000008 & ~3) | 3;
    *(vu16 *) 0x0400000A = (*(vu16 *) 0x0400000A & ~3) | 3;
    *(vu16 *) 0x0400000C = (*(vu16 *) 0x0400000C & ~3) | 3;
    *(vu16 *) 0x0400000E = (*(vu16 *) 0x0400000E & ~3);
    *(vu32 *) 0x04000010 = 0;
    *(vu32 *) 0x04000014 = 0;
    *(vu32 *) 0x04000018 = 0;
    *(vu32 *) 0x0400001C = 0;
    func_0214c7ec(0x06000000, 0x4000);
    func_0214d398(3, 0x06000000, 0, 0x4000);
    func_0214ab64(data_0219d984, 0, (data_0219de24 - 0x40) - data_0219d984);
    size = data_0219de24 - data_0219dde4;
    func_020ca120(data_0219dde4, 0, size, 1);
    func_020ca088(data_0219dde4, 0, size, 1);
}
