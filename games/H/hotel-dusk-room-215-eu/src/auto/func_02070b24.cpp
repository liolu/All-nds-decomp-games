#include "m2c.h"

struct Obj {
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
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void setMode(s32 mode);

    u8 unk_004[0x306 - 4];
    u8 step;
    u8 unk_307;
    void *buffer;
    u8 unk_30C[0x338 - 0x30C];
    u8 changed;
    u8 unk_339[0x498 - 0x339];
    u8 page;
    u8 unk_499[0x4B0 - 0x499];
    s32 mode;
};

extern "C" {
void func_02004fc4(void *);
void func_020079a4(void *);
s32 func_020964c0(void *);
extern u8 data_02100ee8[];
void func_02058d68(...);
void func_0205915c(...);
void *func_02072c68(...);
void func_020c18b4(...);
void func_020c1900(...);
void func_020c1974(...);
void func_020c46fc(...);
extern s32 data_02113544;

void func_02070b24(Obj *self) {
    if (func_020964c0(&data_02113544) != 0) {
        return;
    }
    if (self->changed != 0) {
        self->setMode(self->mode);
        self->changed = 0;
        return;
    }
    self->page++;
    self->page &= 1;
    if (self->page != 0) {
        func_02058d68(func_02072c68(self));
    } else {
        func_0205915c(func_02072c68(self));
        func_020079a4(&data_02100ee8);
    }
    if (self->page == 0 && self->step == 2) {
        func_020c46fc(self->buffer, 0x200);
        func_020c1974();
        func_020c1900(self->buffer, 0x4000, 0x200);
        func_020c18b4();
        func_02004fc4(self->buffer);
        self->buffer = 0;
        self->step++;
    }
}
}
