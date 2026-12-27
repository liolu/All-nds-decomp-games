#include "m2c.h"
extern void func_020ca338(void *, s32, s32, s32);
extern void func_020ca3c4(void *, s32, s32, s32);
extern void func_02141d74(void *, s32, s32);
extern void func_021436e0(u32, s32);
extern void func_02143ff4(s32, u32, s32, s32);
extern char data_0219d4e0[];
extern char data_0219d940[];
extern char data_0219d980[];
typedef volatile u32 vu32;
typedef volatile u16 vu16;

void func_02024ac0(void) {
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
    func_021436e0(0x06000000, 0x4000);
    func_02143ff4(3, 0x06000000, 0, 0x4000);
    func_02141d74(data_0219d4e0, 0, (data_0219d980 - 0x40) - data_0219d4e0);
    size = data_0219d980 - data_0219d940;
    func_020ca338(data_0219d940, 0, size, 1);
    func_020ca3c4(data_0219d940, 0, size, 1);
}
