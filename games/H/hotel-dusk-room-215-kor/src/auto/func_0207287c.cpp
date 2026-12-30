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
    u8 unk_4A0[0x91C - 0x4A0];
    s32 title;
};

extern "C" {
void func_020d0878(...);
u8 *func_02004ec8(...);
void *func_02072640(...);
void func_02059008(...);
void func_0205901c(...);
void func_0205905c(...);
void func_02059070(...);
void func_02059084(...);
void func_02059098(...);
s32 func_020998ec(void *, s16);
void func_0206db90(...);
void func_020d066c(...);
void func_020717bc(...);
void func_0207f7e0(...);
s32 func_020b6594(...);
extern char data_020e2660[];
extern char data_020e2690[];
extern s32 data_02100ddc;
extern s32 data_020fdcd8;
extern char data_020f8524[];
extern char data_020f8540[];
extern char data_020f855c[];
extern char data_020f857c[];
extern char data_020f859c[];
extern char data_020f85ac[];
extern char data_020f85bc[];
extern u16 data_021105f8;
extern char data_020e2680[];
extern char data_020e2670[];

void func_0207287c(Obj *self) {
    int i;
    int j;
    char buf[0x20];

    self->mode  = 0x77;
    self->count = 0x10;
    func_020d0878(self->path, data_020e2660);
    func_02059008(func_02072640(self), data_020f8524);
    func_0205901c(func_02072640(self), data_020f8540);
    func_0205905c(func_02072640(self), data_020f855c);
    func_02059070(func_02072640(self), data_020f857c);
    func_02059084(func_02072640(self), data_020f859c);
    func_02059098(func_02072640(self), data_020f85ac);
    self->flags = func_02004ec8(0x10);
    for (i = 0; i < 0x10; i++) {
        self->flags[i] = 0;
    }
    self->found = 0;
    for (i = 0; i < 0x10; i++) {
        if (func_020998ec(&data_021105f8, (s16) (i + 1)) != 0) {
            self->flags[self->found] = i + 1;
            self->found++;
        }
    }
    self->pages = self->found / 8;
    if (self->found % 8 != 0) {
        self->pages++;
    }
    if (self->pages == 0) {
        func_0206db90(self, 0x200, data_020f85bc);
    }
    for (i = 0; i < self->pages; i++) {
        func_0206db90(self, i + 0x200, data_020f85bc);
        for (j = 0; j < 8; j++) {
            s32 id = self->flags[j + i * 8];
            if (id < 1 || id > self->count) {
                break;
            }
            if (func_020998ec(&data_021105f8, id) == 1) {
                func_020d0878(buf, data_020e2670);
            } else {
                switch (id) {
                    case 6:
                        if ((s32) data_021105f8 >= 5) {
                            func_020d066c(buf, data_020e2690, id, 1);
                        } else {
                            func_020d066c(buf, data_020e2680, id);
                        }
                        break;
                    case 0xB:
                        if (func_020998ec(&data_021105f8, id) == 2) {
                            func_020d066c(buf, data_020e2690, id, 1);
                        } else {
                            func_020d066c(buf, data_020e2680, id);
                        }
                        break;
                    default:
                        func_020d066c(buf, data_020e2680, id);
                        break;
                }
            }
            func_0206db90(self, 0, buf);
            func_020717bc(self, i + 0x200, 0x80 - j * 15, j * 5 + 8, 0, j);
            func_0207f7e0(&data_020fdcd8, 0, 0);
        }
    }
    self->title = func_020b6594(&data_02100ddc, 0x31);
    self->select(0xC8);
}
}
