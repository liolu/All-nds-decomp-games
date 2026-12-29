/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_02120614[];
extern u8 data_02120734[];

typedef struct {
    u8 unk_00[0x30];
    u8 f30;
    u8 unk_31[0x33];
    u8 f64;
    u8 f65;
} State;

typedef struct {
    u8 unk_00[0xc];
    u32 size;
} Image;

extern State data_0213b890;
extern Image data_0213ad74;
extern u8 data_02120694[];

void func_0200fae8(void);
void func_0200fa98(void);
void func_0200f884(void);
void func_020ff204(s32, s32, s32);
void func_0200f7f0(s32);
void func_0200f768(s32);
void func_0200f6e0(s32);
void func_020979dc(s32);
void func_020038b8(void *);
s32 func_02005f54(s32, s32, s32, s32);

static inline s32 Align(u32 n) {
    return (n + 7) & ~7;
}

void func_02097a50(s32 mode) {
    u16 base;

    func_0200fae8();
    if (mode != 1) {
        func_0200fa98();
        func_0200f884();
    }
    func_020ff204(1, 0, mode);
    if (mode != 1) {
        *(volatile u16 *) 0x4000304 &= ~0x8000;
        func_0200f7f0(8);
        func_0200f768(0xc);
        func_0200f6e0(2);
    }
    func_020979dc(mode);
    func_020038b8(data_02120614);
    base              = 0;
    data_0213b890.f30 = func_02005f54(0, 0x19, 0x48, base);
    base              = 0;
    data_0213b890.f64 = func_02005f54(0x81, 0x19, 0x48, base);
    base += Align(data_0213ad74.size >> 5);
    data_0213b890.f65 = func_02005f54(0x82, 2, 0x49, base);
    if (mode != 1) {
        func_020038b8(data_02120734);
    } else {
        func_020038b8(data_02120694);
    }
}
