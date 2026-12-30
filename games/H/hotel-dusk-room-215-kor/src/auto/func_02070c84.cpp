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
    virtual void select(s32);

    u8 unk_004[0x305 - 4];
    u8 mode;
    u8 unk_306[6];
    char path[0x20];
    u8 *flags;
    s32 count;
    s32 pages;
    u8 unk_338[0x49C - 0x338];
    s32 found;
};

extern "C" {
s32 func_020b7084(...);
void func_020d0878(...);
u8 *func_02004ec8(...);
void *func_02072640(...);
void func_02059008(...);
void func_0205901c(...);
void func_0205905c(...);
void func_02059070(...);
void func_02059084(...);
void func_02059098(...);
s32 func_02099358(...);
s32 func_02099360(...);
void func_020b702c(...);
void func_0206db90(...);
void func_020d066c(...);
void func_020717bc(...);
void func_0207f7e0(...);
extern s32 data_02100df8;
extern char *data_020f80f4[];
extern char data_020f8328[];
extern char data_020f8344[];
extern char data_020f8360[];
extern char data_020f8380[];
extern char data_020f83a0[];
extern char data_020f83b0[];
extern char data_020f831c[];
extern u16 data_021105f8;
extern s32 data_020fdcd8;

void func_02070c84(Obj *self) {
    s32 *cache = &data_02100df8;
    s32 i;
    s32 j;
    char buf[0x20];

    self->mode  = 0x76;
    self->count = func_020b7084(cache);
    func_020d0878(self->path, data_020f80f4[0]);
    self->flags = func_02004ec8(self->count);
    func_02059008(func_02072640(self), data_020f8328);
    func_0205901c(func_02072640(self), data_020f8344);
    func_0205905c(func_02072640(self), data_020f8360);
    func_02059070(func_02072640(self), data_020f8380);
    func_02059084(func_02072640(self), data_020f83a0);
    func_02059098(func_02072640(self), data_020f83b0);
    for (i = 0; i < self->count; i++) {
        self->flags[i] = 0;
    }
    self->found = func_02099358(&data_021105f8);
    for (i = 0; i < self->found; i++) {
        func_020b702c(cache, func_02099360(&data_021105f8, i));
        self->flags[i] = 1;
    }
    self->pages = self->found / 8;
    if (self->found % 8 != 0) {
        self->pages++;
    }
    for (i = 0; i < self->pages; i++) {
        func_0206db90(self, i + 0x200, data_020f831c);
        for (j = 0; j < 8; j++) {
            s32 id = func_02099360(&data_021105f8, j + i * 8);
            if (id < 1 || id > self->count) {
                break;
            }
            func_020d066c(buf, data_020f80f4[2], id);
            func_0206db90(self, 0, buf);
            func_020717bc(self, i + 0x200, 0x80 - j * 15, j * 5 + 8, 0, j);
            func_0207f7e0(&data_020fdcd8, 0, 0);
        }
    }
    self->select(0xC9);
}
}
