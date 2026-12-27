/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct A {
    u8 b[0x2c];
};
struct B {
    u8 b[0x1c];
};
struct Self {
    u8 p0[0x188];
    u8 pal[0x2b60 - 0x188];
    u8 txt[0x30];
    u16 base;
    u8 p2b92[2];
    s32 val[20];
    A a[(0x2efc - 0x2be4) / 0x2c];
    u8 pa[0x2efc - 0x2be4 - (0x2efc - 0x2be4) / 0x2c * 0x2c];
    B b[(0x2fa4 - 0x2efc) / 0x1c];
    s32 na;
    s32 nb;
    A *AddA(s32 v) {
        val[na] = v;
        return &a[na++];
    }
    B *AddB() {
        return &b[nb++];
    }
};
extern "C" {
extern u8 data_0217d080[];
extern u8 data_0217d084[];
s32 func_02037f24(s32, s32, s32);
void func_0203bb98(Self *, s32, s32, A *, s32);
void func_0203bc2c(Self *, s32, s32, B *, s32);
void func_0202d6f0(void *, u16, void *, s32, s32, void *, s32);
s32 func_020a6188(s32);

void func_0203a9e0(Self *self, s32 x, s32 y, s32 kind) {
    s32 v0, v1, v2, v3;
    s32 z;
    u16 t;
    if (kind == 0x17) {
        v0 = func_02037f24(3, 0, 0);
        func_0203bb98(self, x * 8 + 0x28, y * 8 + 8, self->AddA(v0 ? 0xd : 0), 0x23);
        v1 = func_02037f24(4, 0, 0);
        func_0203bb98(self, (x + 2) * 8 + 0x28, y * 8 + 8, self->AddA(v1 ? 0xe : 0), 0x14);
        func_0203bc2c(self, 0xa8, y * 8 + 8, self->AddB(), 0x25);
        v2 = func_02037f24(1, 0, 0);
        func_0203bb98(self, x * 8 + 0x28, (y + 3) * 8 + 8, self->AddA(v2 ? 0xf : 0), 4);
        v3 = func_02037f24(2, 0, 0);
        func_0203bb98(self, (x + 2) * 8 + 0x28, (y + 3) * 8 + 8, self->AddA(v3 ? 0x10 : 0), 0x2c);
        func_0203bc2c(self, 0xa8, (y + 3) * 8 + 8, self->AddB(), 0x22);
    }
    if (kind != 0x17 && kind != 0x11) {
        return;
    }
    t = self->base + 0x134;
    func_0202d6f0(self->txt, t, self->pal + 0x2400, x + 8, y, data_0217d080, v0 + v1);
    t = self->base + 0x160;
    func_0202d6f0(self->txt, t, self->pal + 0x2400, 0x16, y, data_0217d084, func_020a6188(4));
    z = y + 3;
    t = self->base + 0x18c;
    func_0202d6f0(self->txt, t, self->pal + 0x2400, x + 8, z, data_0217d080, v2 + v3);
    t = self->base + 0x1b8;
    func_0202d6f0(self->txt, t, self->pal + 0x2400, x + 0x16, z, data_0217d084, func_020a6188(3));
}
}
