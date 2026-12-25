/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Self {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void v(s32 value);
    u8 unk_04[0x18 - 4];
    u8 sub18[0x68 - 0x18];
    u8 sub68[0xF4 - 0x68];
    u16 f0F4;
    u8 unk_F6[0xFC - 0xF6];
    s32 f0FC;
    u8 unk_100[0x110 - 0x100];
    s32 f110;
    s32 f114;
    u8 unk_118[0x128 - 0x118];
    s32 f128;
    s32 f12C;
    u8 unk_130[0x13F - 0x130];
    u8 f13F;
    u8 f140;
    u8 unk_141[0x148 - 0x141];
    u8 f148_b0 : 1;
    u8 f148_rest : 7;
};

extern "C" {
void func_0204e454(s32);
void func_0204f0cc(void *);

s32 func_02075218(Self *arg0) {
    if (arg0->f0FC == 0) {
        return 0;
    }
    if (arg0->f128 != 0) {
        func_0204e454(arg0->f128);
        arg0->f128 = 0;
    }
    if (arg0->f0F4 >= 2) {
        if (arg0->f12C != 0) {
            func_0204e454(arg0->f12C);
            arg0->f12C = 0;
        }
    }
    if (arg0->f110 != 0) {
        arg0->v(arg0->f110);
        arg0->f110 = 0;
    }
    if (arg0->f148_b0 != 0 && arg0->f114 != 0) {
        arg0->v(arg0->f114);
        arg0->f114 = 0;
    }
    func_0204f0cc(arg0->sub18);
    if (arg0->f148_b0 != 0) {
        func_0204f0cc(arg0->sub68);
    }
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | ((u32) arg0->f13F << 8);
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | ((u32) arg0->f140 << 8);
    arg0->f0FC                   = 0;
    return 1;
}
}
