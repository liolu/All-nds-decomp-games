/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0212034c[];

typedef struct {
    u8 f0;
    u8 f1;
    u8 unk_02[0xa6];
    void (*callback)(void);
    u8 padAc[9];
    u8 step;
} Main;

typedef struct {
    u16 held;
    u16 pressed;
} Keys;

typedef struct {
    u8 unk_00[0x71a];
    u8 f71a;
} Link;

typedef struct {
    u8 unk_00[0x10];
    u8 f10;
    u8 f11;
} Table;

extern Main data_0213b2b4;
extern u16 data_0213ad84;
extern Keys data_0213ad3c;
extern Link data_0213caa0;
extern Table data_02120c3c;
extern u16 data_0213f2e8[];

void func_020d69c0(void);
void func_0209fb40(void);
void func_0206fcf8(s32, s32, s32, s32);
void func_020b84ec(void);
void func_020b8374(void);
s32 func_02077f6c(s32);
void func_02105528(void);
void func_0200fae8(void);
void func_0200fa98(void);
void func_0200f884(void);
void func_020ff204(s32, s32, s32);
void func_0200f7f0(s32);
void func_0200f768(s32);
void func_0200f6e0(s32);
void func_020038b8(void *);
void func_02106070(u16, void *, s32);
void func_02093b10(s32, s32, s32, s32, s32);
void func_020b778c(s32);

static inline void CpuFill16(u16 value, void *dest, s32 size) {
    volatile u16 data = value;

    func_02106070(data, dest, size);
}

void func_02093b80(void) {
    switch (data_0213b2b4.step) {
        case 0:
            func_0206fcf8(4, 1, 1, 0x1000);
            func_020b84ec();
            func_020b8374();
            if (func_02077f6c(0x1050) == 0) {
                func_02105528();
            }
            data_0213b2b4.step++;
            break;
        case 1:
            if (data_0213ad84 == 0) {
                func_0200fae8();
                func_0200fa98();
                func_0200f884();
                func_020ff204(1, 0, 0);
                *(volatile u16 *) 0x4000304 &= ~0x8000;
                func_0200f7f0(4);
                func_0200f768(0xc);
                func_0200f6e0(2);
                func_020038b8(data_0212034c);
                *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1f00) | 0x400;
                CpuFill16(0, data_0213f2e8, 0x800);
                func_02093b10(0, data_02120c3c.f10, data_02120c3c.f11, 0xe763, 0x100);
                data_0213b2b4.f1 = 0;
                func_0206fcf8(4, 2, 0, 0x100);
                data_0213b2b4.step++;
            }
            break;
        case 2:
            if (data_0213ad84 == 0 && (data_0213ad3c.pressed & 0x10)) {
                func_0206fcf8(4, 2, 1, 0x100);
                func_020b778c(0x10);
                data_0213b2b4.step++;
            }
            break;
        case 3:
            if (data_0213ad84 == 0) {
                if (data_0213caa0.f71a != 0) {
                    data_0213b2b4.callback = func_020d69c0;
                } else {
                    data_0213b2b4.callback = func_0209fb40;
                }
            }
            break;
    }
}
