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
void func_020d0424(...);
u8 *func_02004ef0(...);
void *func_020718bc(...);
void func_020586b0(...);
void func_020586c4(...);
void func_02058704(...);
void func_02058718(...);
void func_0205872c(...);
void func_02058740(...);
s32 func_02097e88(...);
void func_0206ccf8(...);
void func_020d0218(...);
void func_020709a0(...);
void func_0207eac0(...);
s32 func_020b4df0(...);
extern char *data_020f8430[];
extern char data_020f855c[];
extern char data_020f8578[];
extern char data_020f8594[];
extern char data_020f85b4[];
extern char data_020f85d4[];
extern char data_020f85e4[];
extern char data_020f85f4[];
extern u16 data_0211018c;
extern s32 data_020fd898;
extern s32 data_02100998;

void func_02071af0(Obj *self) {
    int i;
    int j;
    char buf[0x20];

    self->mode  = 0x77;
    self->count = 0x10;
    func_020d0424(self->path, data_020f8430[2]);
    func_020586b0(func_020718bc(self), data_020f855c);
    func_020586c4(func_020718bc(self), data_020f8578);
    func_02058704(func_020718bc(self), data_020f8594);
    func_02058718(func_020718bc(self), data_020f85b4);
    func_0205872c(func_020718bc(self), data_020f85d4);
    func_02058740(func_020718bc(self), data_020f85e4);
    self->flags = func_02004ef0(0x10);
    for (i = 0; i < 0x10; i++) {
        self->flags[i] = 0;
    }
    self->found = 0;
    for (i = 0; i < 0x10; i++) {
        if (func_02097e88(&data_0211018c, (s16) (i + 1)) != 0) {
            self->flags[self->found] = i + 1;
            self->found++;
        }
    }
    self->pages = self->found / 8;
    if (self->found % 8 != 0) {
        self->pages++;
    }
    if (self->pages == 0) {
        func_0206ccf8(self, 0x200, data_020f85f4);
    }
    for (i = 0; i < self->pages; i++) {
        func_0206ccf8(self, i + 0x200, data_020f85f4);
        for (j = 0; j < 8; j++) {
            s32 id = self->flags[j + i * 8];
            if (id < 1 || id > self->count) {
                break;
            }
            if (func_02097e88(&data_0211018c, (s16) id) == 1) {
                func_020d0424(buf, data_020f8430[1]);
            } else {
                func_020d0218(buf, data_020f8430[0], id);
            }
            func_0206ccf8(self, 0, buf);
            func_020709a0(self, i + 0x200, 0x80 - j * 15, j * 5 + 8, 0, j);
            func_0207eac0(&data_020fd898, 0, 0);
        }
    }
    self->title = func_020b4df0(&data_02100998, 0x31);
    self->select(0xC8);
}
}
