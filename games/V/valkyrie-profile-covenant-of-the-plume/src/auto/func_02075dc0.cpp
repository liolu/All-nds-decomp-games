/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Flags {
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 rest : 4;
};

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
    virtual void fill(s32 h, void *dst);
    virtual void kick(s32 h);
    u8 unk_04[0xF0 - 4];
    s32 fF0;
    u8 unk_F4[0x110 - 0xF4];
    s32 f110;
    s32 f114;
    u32 f118;
    s32 f11C;
    u8 unk_120[0x10];
    s32 f130;
    u32 f134;
    u8 unk_138[0xB];
    u8 f143;
    u8 unk_144;
    u8 f145;
    u8 unk_146[2];
    Flags flags;
};

struct Guard {
    u8 done;
    u8 ready;
    u8 unk_02[6];
    s32 f8;
};

extern "C" {
extern Guard data_020be0b0;
void func_02075bd4(Self *self);
void *func_02002934();
void *func_02002a2c();
void *func_020029b8();

void func_02075dc0(Self *self) {
    s32 left;
    void *a;
    void *b;

    if (self->f118 < self->f145) {
        return;
    }
    left = self->f130 - data_020be0b0.f8;
    if (self->flags.b2 || (self->f134 < 2 && left <= self->f11C * 3 && self->fF0 != 0)) {
        self->kick(self->f110);
        if (self->flags.b0) {
            self->kick(self->f114);
        }
        self->f134++;
        return;
    }
    if (!self->flags.b1) {
        func_02075bd4(self);
        self->flags.b1 = 1;
    }
    while (!((volatile Flags *) &self->flags)->b3) {
    }
    while (((volatile Guard *) &data_020be0b0)->ready == 0) {
    }
    data_020be0b0.ready = 0;
    a                   = self->f143 == 0 ? func_02002934() : func_02002a2c();
    b                   = self->f143 != 0 ? (void *) 0x06600000 : func_020029b8();
    self->fill(self->f110, a);
    if (self->flags.b0) {
        self->fill(self->f114, b);
    }
    self->f134     = 0;
    self->flags.b3 = 0;
}
}
