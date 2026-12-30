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
void func_020d25cc(...);
u8 *func_02004f84(...);
void *func_02072c68(...);
void func_02059364(...);
void func_02059378(...);
void func_020593b8(...);
void func_020593cc(...);
void func_020593e0(...);
void func_020593f4(...);
s32 func_02099988(void *, s16);
void func_0206df10(...);
void func_020d23c0(...);
void func_02071d4c(...);
void func_020802d4(...);
s32 func_020b6de4(...);
extern char data_020e443c[];
extern char data_020e446c[];
extern s32 data_02103e78;
extern s32 data_02100d78;
extern char data_020fae64[];
extern char data_020fae80[];
extern char data_020fae9c[];
extern char data_020faebc[];
extern char data_020faedc[];
extern char data_020faeec[];
extern char data_020faefc[];
extern u16 data_02113694;
extern char data_020e445c[];
extern char data_020e444c[];

void func_02072ea4(Obj *self) {
    int i;
    int j;
    char buf[0x20];

    self->mode  = 0x77;
    self->count = 0x10;
    func_020d25cc(self->path, data_020e443c);
    func_02059364(func_02072c68(self), data_020fae64);
    func_02059378(func_02072c68(self), data_020fae80);
    func_020593b8(func_02072c68(self), data_020fae9c);
    func_020593cc(func_02072c68(self), data_020faebc);
    func_020593e0(func_02072c68(self), data_020faedc);
    func_020593f4(func_02072c68(self), data_020faeec);
    self->flags = func_02004f84(0x10);
    for (i = 0; i < 0x10; i++) {
        self->flags[i] = 0;
    }
    self->found = 0;
    for (i = 0; i < 0x10; i++) {
        if (func_02099988(&data_02113694, (s16) (i + 1)) != 0) {
            self->flags[self->found] = i + 1;
            self->found++;
        }
    }
    self->pages = self->found / 8;
    if (self->found % 8 != 0) {
        self->pages++;
    }
    if (self->pages == 0) {
        func_0206df10(self, 0x200, data_020faefc);
    }
    for (i = 0; i < self->pages; i++) {
        func_0206df10(self, i + 0x200, data_020faefc);
        for (j = 0; j < 8; j++) {
            s32 id = self->flags[j + i * 8];
            if (id < 1 || id > self->count) {
                break;
            }
            if (func_02099988(&data_02113694, id) == 1) {
                func_020d25cc(buf, data_020e444c);
            } else {
                switch (id) {
                    case 6:
                        if ((s32) data_02113694 >= 5) {
                            func_020d23c0(buf, data_020e446c, id, 1);
                        } else {
                            func_020d23c0(buf, data_020e445c, id);
                        }
                        break;
                    case 0xB:
                        if (func_02099988(&data_02113694, id) == 2) {
                            func_020d23c0(buf, data_020e446c, id, 1);
                        } else {
                            func_020d23c0(buf, data_020e445c, id);
                        }
                        break;
                    default:
                        func_020d23c0(buf, data_020e445c, id);
                        break;
                }
            }
            func_0206df10(self, 0, buf);
            func_02071d4c(self, i + 0x200, 0x80 - j * 15, j * 5 + 8, 0, j);
            func_020802d4(&data_02100d78, 0, 0);
        }
    }
    self->title = func_020b6de4(&data_02103e78, 0x31);
    self->select(0xC8);
}
}
