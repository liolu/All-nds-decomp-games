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
s32 func_020b5b24(...);
void func_020d0710(...);
u8 *func_02004ed8(...);
void *func_02071d38(...);
void func_02058b30(...);
void func_02058b44(...);
void func_02058b84(...);
void func_02058b98(...);
void func_02058bac(...);
void func_02058bc0(...);
s32 func_020978fc(...);
s32 func_02097904(...);
void func_020b5acc(...);
void func_0206d174(...);
void func_020d0504(...);
void func_02070e1c(...);
void func_0207ef10(...);
extern s32 data_02100eb4;
extern char *data_020f88b0[];
extern char data_020f8af8[];
extern char data_020f8b14[];
extern char data_020f8b30[];
extern char data_020f8b50[];
extern char data_020f8b70[];
extern char data_020f8b80[];
extern char data_020f8aec[];
extern u16 data_0211020c;
extern s32 data_020fdd98;

void func_020701b4(Obj *self) {
    s32 *cache = &data_02100eb4;
    s32 i;
    s32 j;
    char buf[0x20];

    self->mode  = 0x76;
    self->count = func_020b5b24(cache);
    func_020d0710(self->path, data_020f88b0[0]);
    self->flags = func_02004ed8(self->count);
    func_02058b30(func_02071d38(self), data_020f8af8);
    func_02058b44(func_02071d38(self), data_020f8b14);
    func_02058b84(func_02071d38(self), data_020f8b30);
    func_02058b98(func_02071d38(self), data_020f8b50);
    func_02058bac(func_02071d38(self), data_020f8b70);
    func_02058bc0(func_02071d38(self), data_020f8b80);
    for (i = 0; i < self->count; i++) {
        self->flags[i] = 0;
    }
    self->found = func_020978fc(&data_0211020c);
    for (i = 0; i < self->found; i++) {
        func_020b5acc(cache, func_02097904(&data_0211020c, i));
        self->flags[i] = 1;
    }
    self->pages = self->found / 8;
    if (self->found % 8 != 0) {
        self->pages++;
    }
    for (i = 0; i < self->pages; i++) {
        func_0206d174(self, i + 0x200, data_020f8aec);
        for (j = 0; j < 8; j++) {
            s32 id = func_02097904(&data_0211020c, j + i * 8);
            if (id < 1 || id > self->count) {
                break;
            }
            func_020d0504(buf, data_020f88b0[2], id);
            func_0206d174(self, 0, buf);
            func_02070e1c(self, i + 0x200, 0x80 - j * 15, j * 5 + 8, 0, j);
            func_0207ef10(&data_020fdd98, 0, 0);
        }
    }
    self->select(0xC9);
}
}
