/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

struct File {
    s32 w[8];
    File();
    ~File();
};

struct Head {
    u8 pad_00[0x18];
    u8 data[4];
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
};

struct Ctx {
    u8 pad_0000[0x31DC];
    s32 size;
    void *buf0;
    void *buf1;
    u8 pad_31E8[0x18];
    s32 unk_3200;
    s32 unk_3204;
    s32 unk_3208;
    s32 unk_320C;
    s32 unk_3210;
    u8 unk_3214[0x10];
};

extern "C" {
void func_0202d114(File *, s32);
Head *func_0202d25c(File *);
void func_0202d1a0(File *);
void *func_01ffeb88(void *, s32, s32);
void func_0200f468(void *, void *, s32);
void func_01ffebac(void *, void *);
extern u8 data_020af480[];

void func_0205462c(Ctx *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    File file;
    Head *head;
    s32 i;

    func_0202d114(&file, arg1);
    head = func_0202d25c(&file);
    func_0202d1a0(&file);
    if (head->unk_1C != 0) {
        self->size = 0x400;
    } else {
        self->size = head->unk_20;
    }
    self->buf0 = func_01ffeb88(data_020af480, self->size, 4);
    self->buf1 = func_01ffeb88(data_020af480, self->size, 4);
    func_0200f468((void *) ((s32) head->unk_24 + (s32) head->data), self->buf0, self->size);
    func_01ffebac(data_020af480, head);
    self->unk_3200 = arg2;
    self->unk_3204 = arg3;
    self->unk_3208 = arg4;
    self->unk_320C = 0;
    for (i = 0; i < 0x10; i++) {
        self->unk_3214[i] = 0;
    }
    self->unk_3210 = 0;
}
}
