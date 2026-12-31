/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {

typedef struct {
    u16 id0;
    u16 id1;
    u16 id2;
    u16 id3;
    u16 unk_08[6];
    u16 id14;
    u16 unk_16[2];
} Entry;

typedef struct {
    u8 unk_00[0x18];
    s32 type;
    s32 unk_1C;
    u32 size20;
    u32 offs24;
    s32 unk_28;
    u32 offs2C;
} Header;

typedef struct Res {
    void (**vtbl)(struct Res *);
} Res;

typedef struct {
    u8 unk_0000[0x30F4];
    Entry *entries;
    void *pal;
    Header *data;
    Header *image;
    Res *res;
    u8 unk_3108[4];
    s32 state;
    u8 unk_3110[4];
    s32 index;
} Obj;

Res *func_0202d6b0(s32 size, s32 align);
Res *func_020306bc(Res *res, s32 id);
s32 func_0203091c(Res *res);
void func_0203092c(Res *res, void *buf);
s32 func_0203094c(Res *res);
void *func_01ffeb88(void *heap, s32 size, s32 align);
void func_01ffebac(void *heap, void *p);
void func_02033068(s32 a, s32 b, u32 c, u32 d);
Header *func_02052a30(Obj *self, s32 id);
s32 func_020341b0(void);
extern u8 data_020af480[];

void func_02052a88(Obj *self) {
    Res *res;

    if (self->entries == 0) {
        return;
    }
    switch (self->state) {
    case 0:
        res = func_0202d6b0(0x84, -4);
        if (res != 0) {
            res = func_020306bc(res, self->entries[self->index].id0);
        }
        self->res = res;
        self->data = (Header *) func_01ffeb88(data_020af480, func_0203091c(res), -4);
        func_0203092c(self->res, self->data);
        self->state = 1;
        break;
    case 1:
        if (func_0203094c(self->res) == 0) {
            return;
        }
        self->data->offs2C += (u32) &self->data->type;
        func_02033068(7, 0, self->data->offs2C, self->data->unk_28);
        self->state = 2;
        break;
    case 2:
        if (self->data != 0) {
            func_01ffebac(data_020af480, self->data);
            self->data = 0;
        }
        if (self->res != 0) {
            self->res->vtbl[1](self->res);
        }
        self->state = 3;
        break;
    case 3:
        res = func_0202d6b0(0x84, -4);
        if (res != 0) {
            res = func_020306bc(res, self->entries[self->index].id1);
        }
        self->res = res;
        self->data = (Header *) func_01ffeb88(data_020af480, func_0203091c(res), -4);
        func_0203092c(self->res, self->data);
        self->state = 4;
        break;
    case 4:
        if (func_0203094c(self->res) == 0) {
            return;
        }
        self->data->offs2C += (u32) &self->data->type;
        func_02033068(6, 0, self->data->offs2C, self->data->unk_28);
        self->state = 5;
        break;
    case 5:
        if (self->data != 0) {
            func_01ffebac(data_020af480, self->data);
            self->data = 0;
        }
        if (self->res != 0) {
            self->res->vtbl[1](self->res);
        }
        self->state = 6;
        break;
    case 6:
        res = func_0202d6b0(0x84, -4);
        if (res != 0) {
            res = func_020306bc(res, self->entries[self->index].id2);
        }
        self->res = res;
        self->data = (Header *) func_01ffeb88(data_020af480, func_0203091c(res), -4);
        func_0203092c(self->res, self->data);
        self->state = 7;
        break;
    case 7:
        if (func_0203094c(self->res) == 0) {
            return;
        }
        self->data->offs2C += (u32) &self->data->type;
        func_02033068(5, 0, self->data->offs2C, self->data->unk_28);
        self->state = 8;
        break;
    case 8:
        if (self->data != 0) {
            func_01ffebac(data_020af480, self->data);
            self->data = 0;
        }
        if (self->res != 0) {
            self->res->vtbl[1](self->res);
        }
        self->state = 9;
        break;
    case 9:
        self->image = func_02052a30(self, self->entries[self->index].id3);
        self->image->offs24 += (u32) &self->image->type;
        if (self->image->type == 3 || func_020341b0() == 0) {
            func_02033068(0xF, 0, self->image->offs24, self->image->size20);
        } else if (self->image->unk_1C == 0) {
            func_02033068(0xF, 0, self->image->offs24, self->image->size20);
        } else {
            func_02033068(0x11, 0x4000, self->image->offs24, self->image->size20);
            func_02033068(0x11, 0x6000, self->image->offs24, self->image->size20);
        }
        self->state = 10;
        break;
    case 10:
        func_01ffebac(data_020af480, self->image);
        self->state = 11;
        break;
    case 11:
        if (self->entries[self->index].id14 == 0xFFFF) {
            self->state = 13;
            return;
        }
        res = func_0202d6b0(0x84, -4);
        if (res != 0) {
            res = func_020306bc(res, self->entries[self->index].id14);
        }
        self->res = res;
        func_0203092c(res, self->pal);
        self->state = 12;
        break;
    case 12:
        if (func_0203094c(self->res) == 0) {
            return;
        }
        if (self->res != 0) {
            self->res->vtbl[1](self->res);
        }
        self->state = 13;
        break;
    }
}

}
