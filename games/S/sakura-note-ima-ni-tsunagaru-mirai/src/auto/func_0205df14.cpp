/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Vec3 { s32 x; s32 y; s32 z; };
struct Self;
extern "C" {
s32 func_020597ec(Self *);
void func_020597f4(Self *, s32);
s32 func_020596d8(Self *);
s32 func_0205902c(Self *);
void func_0205ba6c(Self *, s32, s32 *, s32 *, s32, s32, s32, s32, s32, s32, s32);
s32 func_0205a30c(Self *);
void func_0205a33c(Self *, Vec3 *);
void func_0205879c(Self *, Vec3 *, s32);
void func_0205c800(Self *, s32);
void func_02058c04(Self *, s32, s32);
s32 func_020598f0(Self *, s32);
s32 func_020586fc(Self *, void *);
s32 func_020586e0(Self *, void *);
void func_0205c7b4(Self *, s32);
}
struct Self {
 virtual void m0();
 virtual void m1();
 virtual void m2();
 virtual void m3();
 virtual void m4();
 virtual void m5();
 virtual void m6();
 virtual void m7();
 virtual void m8();
 virtual void m9();
 virtual void m10();
 virtual void m11();
 virtual void m12();
 virtual void m13();
 virtual void m14();
 virtual void m15();
 virtual void m16();
 virtual void m17();
 virtual void m18();
 virtual s32 v19();
 virtual void m20();
 virtual void m21();
 virtual void m22();
 virtual void m23();
 virtual void m24();
 virtual void m25();
 virtual void m26();
 virtual void m27();
 virtual void m28();
 virtual void m29();
 virtual void m30();
 virtual void m31();
 virtual void m32();
 virtual void m33();
 virtual void m34();
 virtual void v35(s32, s32);
 virtual void m36();
 virtual void m37();
 virtual void m38();
 virtual void m39();
 virtual void m40();
 virtual void v41(s32, s32);
 virtual void m42();
 virtual void v43(s32);
 virtual void v44();
 virtual void m45();
 virtual void m46();
 virtual void m47();
 virtual void m48();
 virtual void m49();
 virtual void m50();
 virtual void m51();
 virtual void m52();
 virtual void m53();
 virtual void m54();
 virtual void m55();
 virtual void m56();
 virtual void m57();
 virtual void m58();
 virtual void m59();
 virtual void m60();
 virtual void m61();
 virtual void m62();
 virtual void m63();
 virtual void m64();
 virtual void m65();
 virtual void m66();
 virtual void m67();
 virtual void m68();
 virtual void m69();
 virtual void m70();
 virtual void m71();
 virtual void m72();
 virtual void m73();
 virtual void m74();
 virtual void m75();
 virtual void m76();
 virtual void m77();
 virtual void m78();
 virtual void m79();
 virtual void m80();
 virtual void m81();
 virtual void m82();
 virtual void m83();
 virtual void m84();
 virtual void m85();
 virtual void m86();
 virtual void m87();
 virtual void m88();
 virtual void m89();
 virtual void m90();
 virtual void m91();
 virtual void m92();
 virtual void m93();
 virtual void m94();
 virtual void m95();
 virtual void m96();
 virtual void m97();
 virtual void m98();
 virtual void m99();
 virtual void m100();
 virtual void m101();
 virtual void m102();
 virtual void m103();
 virtual void m104();
 virtual void m105();
 virtual void m106();
 virtual void m107();
 virtual void m108();
 virtual void m109();
 virtual void m110();
 virtual void m111();
 virtual void m112();
 virtual void m113();
 virtual void m114();
 virtual void m115();
 virtual void m116();
 virtual void m117();
 virtual void m118();
 virtual void m119();
 virtual void m120();
 virtual void m121();
 virtual void m122();
 virtual void m123();
 virtual void m124();
 virtual void m125();
 virtual void m126();
 virtual void m127();
 virtual void m128();
 virtual void m129();
 virtual void m130();
 virtual void m131();
 virtual void m132();
 virtual void m133();
 virtual void m134();
 virtual void m135();
 virtual void m136();
 virtual void m137();
 virtual s32 v138();
 u8 pad4[0x2C];
 u8 unk30[0x64C];
 s32 state;
 u8 pad680[0x50];
 s32 timer;
 u8 pad6d4[0x3C];
 s32 unk710;
 s32 unk714;
};
extern "C" void func_0205df14(Self *self) {
    Vec3 pos;
    Vec3 pos2;
    s32 x = 0;
    s32 y = 0;
    s32 nx;
    s32 ny;
    s32 speed = 0;
    switch (self->state) {
    case 1:
        if (self->v19() >= 0xFF000) {
            self->timer = 0;
            self->state = 5;
            return;
        }
        self->unk714 = 4;
        self->unk710 = func_020597ec(self);
        func_020597f4(self, 2);
        self->state = 3;
        return;
    case 3:
        if (func_020596d8(self) != self->v138()) {
            self->v41(self->v138(), 0x1000);
            self->v43(1);
            return;
        }
        if (--self->unk714 >= 0) {
            func_0205ba6c(self, func_0205902c(self), &nx, &ny, 0, 0x6000, 2, 0xE, 0, 0, 0);
            if (func_0205a30c(self)) {
                func_0205a33c(self, &pos);
                func_0205879c(self, &pos, 0);
                func_0205c800(self, 0x15);
                return;
            }
            func_02058c04(self, nx, ny);
            return;
        }
        self->timer = 0;
        self->state = 4;
        return;
    case 4:
        if (self->timer < 3) speed = (3 - self->timer) << 12;
        func_0205ba6c(self, func_0205902c(self), &x, &y, 0, speed, 2, 0xE, 0, 0, 0);
        if (func_0205a30c(self)) {
            func_0205a33c(self, &pos2);
            func_0205879c(self, &pos2, 0);
            func_0205c800(self, 0x15);
            return;
        }
        self->v35(x, y);
        if (++self->timer < 4) return;
        if (func_020598f0(self, 1)) {
            if (func_020586fc(self, self->unk30) != 1) return;
            if (func_020586e0(self, self->unk30) < 2) return;
        }
        self->timer = 0;
        self->state = 5;
        return;
    case 5:
        func_0205c7b4(self, 1);
        return;
    case 6:
        self->v44();
        func_020597f4(self, self->unk710);
        break;
    case 0:
    case 2:
        break;
    }
}
