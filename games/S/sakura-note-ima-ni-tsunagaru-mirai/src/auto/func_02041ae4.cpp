/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

struct Mem_02024218 {
    static void *operator new(unsigned long n);
    static void operator delete(void *);
};

extern "C" {
void func_0202f6a8(void *, s32);
void func_02017758(void *, s32);
void func_02024170(void (*)());
void func_02024188(void (*)());
void func_01ffe548(void (*)());
void func_01ffe558(void (*)());
void *func_020241a0(unsigned long);
void func_02024d70(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020250b4(s32, s32, s32, s32, s32, s32);
void func_020464d8(void *);
s32 func_0202d624(s32);
void func_01ff8de0(void *, s32);
void func_02043138(void *, s32);
void func_0200dc28(void *);
void func_02041e7c(void *, s32);
void func_02045674(void *);
void func_0200dc40(void *);
void func_0200dcc4(void *);
void func_02040d94();
void func_02040db0();
extern u8 data_021bc558[];
}

inline void *Mem_02024218::operator new(unsigned long n) { return func_020241a0(n); }

struct Obj88 : Mem_02024218 {
    u8 _[0x88];
    Obj88(s32 n) { func_02024d70(this, n, 0, 0, 0, 0, 0, 0, 0); }
};

struct Virt {
    virtual void v0();
    virtual void v1();
    virtual void v2(s32);
};

struct Pair { s32 a; s32 b; };

struct Self {
    u8 pad_00[4];
    s32 unk_04;
    u8 pad_08[4];
    u8 unk_0C[0xa0];
    s32 unk_AC;
    s32 unk_B0;
    u8 pad_B4[4];
    s32 unk_B8;
    s32 unk_BC;
    u8 pad_C0[4];
    Virt *unk_C4;
    u8 pad_C8[4];
    u8 unk_CC[0xc];
    s32 unk_D8;
    s32 unk_DC;
    s32 unk_E0;
    s32 unk_E4;
    u8 pad_E8[4];
    s32 unk_EC;
    s32 unk_F0;
    s32 unk_F4;
    s32 unk_F8;
    s32 unk_FC;
    s32 unk_100;
    u8 pad_104[0x14];
    s32 unk_118;
    s32 unk_11C;
    u8 pad_120[0x54];
    u8 unk_174[0x18];
    u8 unk_18C[0x18];
    s32 unk_1A4;
    s32 unk_1A8;
    u8 pad_1AC[0xe78 - 0x1ac];
    Pair unk_E78[4];
    s32 unk_E98[4];
    s32 unk_EA8;
    s32 unk_EAC;
    s32 unk_EB0;
    s32 unk_EB4;
};

extern "C" void func_02041ae4(Self *self) {
    func_0202f6a8(self->unk_0C, 0x3c);
    self->unk_04 = 0;
    self->unk_AC = 0;
    self->unk_B8 = 0;
    self->unk_BC = 0;
    self->unk_D8 = 0;
    self->unk_DC = 0;
    self->unk_E0 = 0;
    self->unk_E4 = 0;
    self->unk_EC = 0;
    self->unk_F0 = 0;
    self->unk_F4 = 0;
    self->unk_F8 = -1;
    self->unk_FC = 0;
    self->unk_100 = 0;
    self->unk_118 = 0;
    self->unk_11C = 0;
    func_0200dc40(data_021bc558);
    func_02017758(self->unk_CC, 0);
    func_0200dcc4(data_021bc558);
    func_02024170(func_02040d94);
    func_02024188(func_02040db0);
    func_01ffe548(func_02040d94);
    func_01ffe558(func_02040db0);
    self->unk_C4 = (Virt *) new Obj88(0x100);
    func_020250b4(0, 0x40, 0x40, 0x40, 0x40, 0);
    self->unk_C4->v2(0xa);
    func_020464d8(self->unk_C4);
    self->unk_B0 = func_0202d624(0xa42);
    func_01ff8de0(self->unk_C4, self->unk_B0);
    func_02043138(self, 0xa35);
    func_0200dc28(self->unk_174);
    func_0200dc28(self->unk_18C);
    self->unk_1A4 = 0;
    self->unk_1A8 = 0;
    func_02041e7c(self, 0);
    self->unk_EB0 = 0;
    self->unk_EB4 = 0;
    self->unk_EA8 = 0;
    self->unk_EAC = 0;
    for (s32 i = 0; i < 4; i++) {
        self->unk_E78[i].a = 0;
        self->unk_E78[i].b = 0;
        self->unk_E98[i] = 0;
    }
    func_02045674(self);
}
