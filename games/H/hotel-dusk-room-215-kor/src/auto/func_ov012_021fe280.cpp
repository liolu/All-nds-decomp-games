#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Item {
    Vec3 position;
    Vec3 offset;
    s32 unk_18[7];
};

struct Self {
    u8 pad_000[0xC];
    u8 unk_00C[0x29C];
    s16 state;
    s16 step;
    u8 pad_2AC[4];
    Vec3 eye;
    u8 pad_2BC[0x30];
    s16 level;
    u8 pad_2EE[2];
    u8 dragging;
    u8 pad_2F1[3];
    Vec3 table[6];
    Vec3 handle[6];
    u8 pad_384[0x344];
    Item item;
    Vec3 corners[6];
};

extern "C" {
extern M2C_UNK data_020fdc9a;
extern M2C_UNK data_ov012_02208a28;
void func_01ff8808(Vec3 *a, Vec3 *b);
void func_01ff8870(Vec3 *a, void *b);
Vec3 func_01ff8920(const Vec3 *a, const Vec3 *b);
s32 func_020097b4(void *);
s32 func_0200982c(void *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
s32 func_02026288(void *, s32 value, s32 min, s32 max);
void func_020278e0(void *, s32);
void func_020287c4(void *);
void func_ov012_02204854(Self *self, Item *item, Vec3 *corners);
s32 func_ov012_02204504(Self *self, Vec3 *out, s32 x, s32 y);
s32 func_ov012_022046f4(Self *self, Vec3 *origin, Vec3 *dir, Vec3 *out, Vec3 *corners, Item item);
s32 func_ov012_021fe524(Self *self);

s32 func_ov012_021fe280(Self *self) {
    Vec3 dir;
    Vec3 hit;
    s16 x;
    s16 y;

    func_ov012_02204854(self, &self->item, self->corners);
    x = func_020098f8(&data_020fdc9a);
    y = func_02026288(self->unk_00C, func_02009938(&data_020fdc9a), 0x1F, 0xDF);
    func_ov012_02204504(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov012_02208a28);
    func_01ff8808(&dir, &self->eye);
    hit.x = 0;
    hit.y = 0;
    hit.z = 0;
    switch (self->step) {
        case 0:
            self->step = 1;
            break;
        case 1:
            if (self->dragging == 0) {
                if (func_0200982c(&data_020fdc9a) != 0) {
                    if (func_ov012_022046f4(self, &self->eye, &dir, &hit, self->handle, self->item) != 0) {
                        self->dragging    = 1;
                        self->item.offset = func_01ff8920(&hit, &self->item.position);
                        func_020287c4(self->unk_00C);
                    }
                }
            } else if (func_020097b4(&data_020fdc9a) != 0) {
                func_ov012_022046f4(self, &self->eye, &dir, &hit, self->table, self->item);
                if (hit.x == 0 && hit.y == 0 && hit.z == 0) {
                    return 0;
                }
                self->item.position.x += (hit.x - self->item.position.x) >> 2;
                self->item.position.z += (hit.z - self->item.position.z) >> 2;
                if ((f32) self->item.position.z < 8192.0f) {
                    self->item.position.z = 0x2000;
                }
                if (self->item.position.x < -0x128F) {
                    self->item.position.x = -0x128F;
                }
                if (self->item.position.x > 0xDEC) {
                    self->item.position.x = 0xDEC;
                }
                if (func_ov012_021fe524(self) != 0) {
                    func_020278e0(self->unk_00C, 1);
                    if (self->level == 2) {
                        self->state = 5;
                    } else {
                        self->state = 2;
                    }
                    self->step     = 0;
                    self->dragging = 0;
                }
            } else {
                self->dragging = 0;
            }
            break;
        case 2:
            break;
    }
    return 0;
}
}
