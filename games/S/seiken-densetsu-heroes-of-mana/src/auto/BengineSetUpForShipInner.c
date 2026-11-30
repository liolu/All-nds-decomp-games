/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct H {
    u32 pad : 13;
    u32 idx : 4;
    u32 pad1 : 15;
    u8 pad2[0x352];
    u8 f356_0 : 1;
    u8 pad3 : 7;
    u8 pad4;
    void *f358;
} H;
typedef struct P {
    u32 pad : 23;
    u32 bit : 1;
    u32 pad1 : 8;
    u8 pad2[0x2cc];
} P;
typedef struct T {
    u8 pad[0x28];
    P *f28;
} T;
extern H *data_ov109_020e54c0;
extern T *data_02038538;
extern void func_02009d38(s32);
extern void func_02009cbc(s32);
extern void func_020094cc(s32);
extern void *ReadShipsFile(s32, s32, s32 *);
extern void *ReadShipsCompFile(s32, s32, s32 *);
extern void func_0200efec(void);
extern void func_0200c5e8(void *, s32, s32);
extern void func_0200bfec(void *, s32, s32);
extern void func_0200c0bc(void *, s32, s32);
extern void func_0200f8d4(s32, s32, void *);
extern void func_02010e68(void *, void *, s32);

void BengineSetUpForShipInner(void) {
    s32 spc;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    void *r4;
    func_02009d38(0);
    func_02009cbc(0);
    func_02009d38(4);
    func_02009cbc(8);
    *(volatile s32 *) 0x04001000 = (*(volatile s32 *) 0x04001000 & 0xFFCFFFEF) | 0x200010;
    func_020094cc(0);
    *(volatile u16 *) 0x04001050 = 0;
    *(volatile s32 *) 0x04001010 = 0;
    *(volatile s32 *) 0x04001014 = 0;
    if (data_02038538->f28[data_ov109_020e54c0->idx].bit) {
        r4 = ReadShipsFile(0, 7, &spc);
    } else {
        r4 = ReadShipsFile(0, 3, &spc);
    }
    func_0200efec();
    func_0200c5e8(r4, 0, spc);
    if (r4 != 0) {
        func_0200f8d4(0, -1, r4);
    }
    *(volatile u16 *) 0x04001008 = (*(volatile u16 *) 0x04001008 & 0x43) | 4;
    *(volatile u16 *) 0x04001008 = *(volatile u16 *) 0x04001008 & ~3;
    if (data_02038538->f28[data_ov109_020e54c0->idx].bit) {
        r4 = ReadShipsCompFile(1, 3, &sp8);
    } else {
        r4 = ReadShipsCompFile(1, 2, &sp8);
    }
    func_0200efec();
    func_0200bfec(r4, 0, sp8);
    if (r4 != 0) {
        func_0200f8d4(0, -1, r4);
    }
    if (data_02038538->f28[data_ov109_020e54c0->idx].bit) {
        r4 = ReadShipsCompFile(2, 0xb, &sp4);
    } else {
        r4 = ReadShipsCompFile(2, 8, &sp4);
    }
    data_ov109_020e54c0->f356_0 = 1;
    func_02010e68(r4, data_ov109_020e54c0->f358, 0x800);
    if (r4 != 0) {
        func_0200f8d4(0, -1, r4);
    }
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & 0x43) | 0x204;
    *(volatile u16 *) 0x0400100E = (*(volatile u16 *) 0x0400100E & ~3) | 3;
    if (data_02038538->f28[data_ov109_020e54c0->idx].bit) {
        r4 = ReadShipsCompFile(2, 0xa, &sp0);
    } else {
        r4 = ReadShipsCompFile(2, 7, &sp0);
    }
    func_0200efec();
    func_0200c0bc(r4, 0, sp0);
    if (r4 != 0) {
        func_0200f8d4(0, -1, r4);
    }
    *(volatile s32 *) 0x04001000 = (*(volatile s32 *) 0x04001000 & ~0x1F00) | 0x1900;
    *(volatile u16 *) 0x04001050 = 0;
}
