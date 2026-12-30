#include "m2c.h"

typedef struct {
    u8 pad_00[0xC];
    s32 size;
    u8 pad_10[0x10];
    s32 flags;
    u8 pad_24[8];
    s32 soundA;
    s32 soundB;
    u8 pad_34[0x10];
    s16 count;
    s16 ids[6];
    u8 kind;
    u8 pad_53[0x11];
    int unk_64;
} Obj;

typedef struct {
    s32 attr;
    s32 size;
} Shape;

typedef enum {
    KIND_0,
    KIND_1
} Kind;
void func_0207e994();
void func_0207ff2c();
s32 func_02005a8c();
extern u8 data_020fde94[];
extern Shape data_020e1e28[];

s32 func_0207f130(Obj *self, s32 kind, s32 file, s32 arg3, s32 buffer) {
    s32 attr;
    int i;
    int j;
    s32 size;

    if (kind == 0) {
        self->flags = 1;
    } else {
        self->flags = 0;
    }
    func_0207e994(self, file, buffer);
    self->unk_64 = arg3;
    func_0207ff2c(self);
    if (kind == 0) {
        self->soundA = func_02005a8c(data_020fde94, 2, self->size);
        self->soundB = func_02005a8c(data_020fde94, 4, self->size);
    } else {
        self->soundA = func_02005a8c(data_020fde94, 3, self->size);
        self->soundB = func_02005a8c(data_020fde94, 5, self->size);
    }
    self->kind = kind;
    for (i = 0; i < 6; i++) {
        self->ids[i] = -1;
    }
    size = self->size;
    attr = 0x80000000;
    for (j = 0; j < 2; j++) {
        if (data_020e1e28[j].size == size) {
            attr = data_020e1e28[j].attr;
            break;
        }
    }
    return attr;
}
