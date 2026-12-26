/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u32 *data;
    u32 words;
    u32 bits;
} BitArray;

typedef struct {
    u8 unk_00[0x34];
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
    s32 f58;
    s32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    void *f6C;
    u8 f70;
    u8 f71;
    u8 f72;
    u8 f73;
    u8 f74;
    u8 f75;
    u8 f76;
    u8 f77;
    s32 f78;
    s32 f7C;
    u8 unk_80[8];
    BitArray used;
    s32 f94;
} Obj;

s32 func_02071d8c(Obj *a, Obj *b);
void func_0204e454(void *p);
void *func_0204e3a0(u32 size);
void func_020101b4(void *p, s32 v, u32 size);

static inline s32 BitArray_Create(BitArray *self, u32 n) {
    if (self->data != 0) {
        func_0204e454(self->data);
        self->data = 0;
    }
    self->words = 0;
    self->bits  = 0;
    if (n != 0) {
        self->bits  = n;
        self->words = (n + 0x1F) >> 5;
    } else {
        return 1;
    }
    self->data = func_0204e3a0(self->words * 4);
    if (self->data == 0) {
        self->bits  = 0;
        self->words = 0;
        return 0;
    }
    if (self->words != 0) {
        func_020101b4(self->data, 0, self->words * 4);
    }
    return 1;
}

s32 func_02074310(Obj *self, Obj *src) {
    if (!func_02071d8c(self, src)) {
        return 0;
    }
    self->f34 = src->f34;
    self->f38 = src->f38;
    self->f3C = src->f3C;
    self->f40 = src->f40;
    self->f44 = src->f44;
    self->f48 = src->f48;
    self->f4C = src->f4C;
    self->f50 = src->f50;
    self->f54 = src->f54;
    self->f58 = src->f58;
    self->f5C = src->f5C;
    self->f60 = src->f60;
    self->f64 = src->f64;
    self->f68 = src->f68;
    self->f70 = src->f70;
    if (self->f6C != 0) {
        func_0204e454(self->f6C);
        self->f6C = 0;
    }
    self->f6C = func_0204e3a0(self->f70 * self->f68);
    if (self->f6C == 0) {
        return 0;
    }
    func_020101b4(self->f6C, 0, self->f70 * self->f68);
    self->f71 = src->f71;
    self->f72 = src->f72;
    self->f73 = src->f73;
    self->f74 = src->f74;
    self->f75 = src->f75;
    self->f76 = src->f76;
    self->f77 = src->f77;
    self->f78 = src->f78;
    self->f7C = src->f7C;
    if (!BitArray_Create(&self->used, src->used.bits)) {
        return 0;
    }
    self->f94 = src->f94;
    return 1;
}
