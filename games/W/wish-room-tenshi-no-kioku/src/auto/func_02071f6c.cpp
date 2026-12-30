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
void func_020d0710(...);
u8 *func_02004ed8(...);
void *func_02071d38(...);
void func_02058b30(...);
void func_02058b44(...);
void func_02058b84(...);
void func_02058b98(...);
void func_02058bac(...);
void func_02058bc0(...);
s32 func_02097e90(...);
void func_0206d174(...);
void func_020d0504(...);
void func_02070e1c(...);
void func_0207ef10(...);
s32 func_020b5110(...);
extern char *data_020f8c24[];
extern char data_020f8d50[];
extern char data_020f8d6c[];
extern char data_020f8d88[];
extern char data_020f8da8[];
extern char data_020f8dc8[];
extern char data_020f8dd8[];
extern char data_020f8de8[];
extern u16 data_0211020c;
extern s32 data_020fdd98;
extern s32 data_02100e98;

void func_02071f6c(Obj *self) {
    int i;
    int j;
    char buf[0x20];

    self->mode  = 0x77;
    self->count = 0x10;
    func_020d0710(self->path, data_020f8c24[2]);
    func_02058b30(func_02071d38(self), data_020f8d50);
    func_02058b44(func_02071d38(self), data_020f8d6c);
    func_02058b84(func_02071d38(self), data_020f8d88);
    func_02058b98(func_02071d38(self), data_020f8da8);
    func_02058bac(func_02071d38(self), data_020f8dc8);
    func_02058bc0(func_02071d38(self), data_020f8dd8);
    self->flags = func_02004ed8(0x10);
    for (i = 0; i < 0x10; i++) {
        self->flags[i] = 0;
    }
    self->found = 0;
    for (i = 0; i < 0x10; i++) {
        if (func_02097e90(&data_0211020c, (s16) (i + 1)) != 0) {
            self->flags[self->found] = i + 1;
            self->found++;
        }
    }
    self->pages = self->found / 8;
    if (self->found % 8 != 0) {
        self->pages++;
    }
    if (self->pages == 0) {
        func_0206d174(self, 0x200, data_020f8de8);
    }
    for (i = 0; i < self->pages; i++) {
        func_0206d174(self, i + 0x200, data_020f8de8);
        for (j = 0; j < 8; j++) {
            s32 id = self->flags[j + i * 8];
            if (id < 1 || id > self->count) {
                break;
            }
            if (func_02097e90(&data_0211020c, (s16) id) == 1) {
                func_020d0710(buf, data_020f8c24[1]);
            } else {
                func_020d0504(buf, data_020f8c24[0], id);
            }
            func_0206d174(self, 0, buf);
            func_02070e1c(self, i + 0x200, 0x80 - j * 15, j * 5 + 8, 0, j);
            func_0207ef10(&data_020fdd98, 0, 0);
        }
    }
    self->title = func_020b5110(&data_02100e98, 0x31);
    self->select(0xC8);
}
}
