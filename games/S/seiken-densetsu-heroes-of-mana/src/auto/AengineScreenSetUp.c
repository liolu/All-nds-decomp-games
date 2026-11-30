/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void func_0200b4ac(void);
void func_0200b340(void);
void func_0200b1f8(u16, s32, s32, s32, s32);
void func_0200a62c(s32);
void func_0200a4c0(s32);
void func_0200a0f0(s32);
void func_02009ffc(s32);
void func_020094e8(s32, s32, s32);
void Set3DAREAmapVIEW(void);

typedef struct {
    u8 pad[0x154];
    u16 v54;
} A1;
typedef struct {
    u8 pad[0x4A4];
    u16 v4a4;
} A2;
extern A2 *data_ov000_0204d468;
extern A1 *data_ov000_0204d46c;

void AengineScreenSetUp(void) {
    func_0200b4ac();
    func_0200b340();
    func_0200a0f0(3);
    func_02009ffc(0x20);
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFCFFFEF) | 0x200010;
    func_0200a62c(0);
    func_0200a4c0(0);
    func_0200a4c0(0x10);
    func_0200a62c(0x40);
    func_020094e8(1, 0, 1);
    data_ov000_0204d46c->v54 = 0x11;
    *(s32 *) 0x04000000      = (*(s32 *) 0x04000000 & ~0x1F00) | (data_ov000_0204d46c->v54 << 8);
    *(u16 *) 0x04000008      = (*(u16 *) 0x04000008 & ~3) | 2;
    *(u16 *) 0x04000060      = (*(u16 *) 0x04000060 & 0xFFFFCFFD) | 2;
    *(u16 *) 0x04000060      = (*(u16 *) 0x04000060 & ~0x3000) | 0x10;
    *(u16 *) 0x04000050      = 0;
    *(s32 *) 0x04000540      = 3;
    func_0200b1f8(data_ov000_0204d468->v4a4, 0x1F, 0x7FFF, 0x3F, 1);
    *(s32 *) 0x04000580 = 0xBFFF0000;
    Set3DAREAmapVIEW();
    *(s32 *) 0x0400044C = 0;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 8;
}
