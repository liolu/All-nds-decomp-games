#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;

typedef struct {
    s32 m[16];
} Mtx44;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    f32 scale;
    u8 unk_1C;
} Entry;

typedef struct {
    Vec3 verts[6];
} Quad;

typedef struct {
    f32 unk_00[3];
    f32 unk_0C[3];
} Size;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2A0];
    s16 mode;
    s16 step;
    u8 pad_2B0[0xC];
    f32 targetScale;
    Vec3 eye;
    u8 pad_2CC[0x30];
    u8 held;
    s16 selected;
    u8 pad_300[8];
    Quad unk_308;
    Quad unk_350;
    Quad unk_398;
    u8 pad_3E0[0x90];
    Entry entries[0x14];
    Entry unk_6F0[0x14];
    Entry unk_970;
    Entry unk_990;
    Entry unk_9B0[4];
    u8 pad_A30[0x278];
    u8 unk_CA8;
    u8 unk_CA9;
    u8 pad_CAA[0xE];
    u64 tick;
} Obj;

extern u8 data_020fdc9a[];
extern u8 data_020fe0a0[];
extern const s32 data_ov002_0220268c;
extern u8 data_ov002_02202898[];
extern u8 data_ov002_022028a8[];
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const s32 *);
void func_01ff8920(Vec3 *, Vec3 *, Vec3 *);
s32 func_020097b4(void *);
u8 func_0200982c(void *);
s32 func_02009834(void *, void *);
s32 func_020098f8(void *);
s32 func_02009938(void *);
void func_0200a038(void *, s32, s32);
s32 func_02026230(void *, s32, s32, s32);
f32 func_020262a4(void *, f32, f32);
void func_020287c4(void *);
void func_020656e0(Obj *, s32, s32);
u64 func_020c2cdc(void);
void func_ov002_021fd640(void);
void func_ov002_021fd6c4(void);
void func_ov002_021fd700(void);
void func_ov002_021fd784(void);
s32 func_ov002_02201440(Obj *, Vec3 *, s32, s32);
s32 func_ov002_02201630(Obj *, Vec3 *, Vec3 *, Vec3 *, Entry);
s32 func_ov002_02201730(Obj *, Vec3 *, Vec3 *, Vec3 *, Entry);
s32 func_ov002_02201854(Obj *, Vec3 *, Vec3 *, Vec3 *);
s32 func_ov002_02201970(Obj *, s32);
s32 func_ov002_02201dec(Obj *);

s32 func_ov002_02201c64(Obj *);

s32 func_ov002_021fe684(Obj *self) {
    Vec3 dir;
    Vec3 hit;
    int i;
    s32 index;

    switch (self->step) {
        case 0: {
            s16 px = func_020098f8(data_020fdc9a);
            s16 py = func_02009938(data_020fdc9a);

            func_ov002_02201440(self, &dir, px, py);
            func_01ff8870(&dir, &data_ov002_0220268c);
            func_01ff8808(&dir, &self->eye);
            hit.x = 0;
            hit.y = 0;
            hit.z = 0;
            if (self->held == 0) {
                if (func_0200982c(data_020fdc9a)) {
                    for (i = 0; i < 0x14; i++) {
                        if (func_ov002_02201730(self, &self->eye, &dir, &hit, self->entries[i])) {
                            index = func_ov002_02201dec(self);
                            if (index != 0x14) {
                                Vec3 diff;

                                self->held     = 1;
                                self->selected = index;
                                func_01ff8920(&diff, &hit, (Vec3 *) &self->entries[index]);
                                self->entries[index].unk_0C = diff.x;
                                self->entries[index].unk_10 = diff.y;
                                self->entries[index].unk_14 = diff.z;
                                func_ov002_02201970(self, index);
                                func_020287c4(self->unk_00C);
                                self->tick = 0;
                                if (self->unk_CA8 == 0) {
                                    func_020656e0(self, 1, 0x13);
                                    self->unk_CA8 = 1;
                                }
                                break;
                            }
                        }
                    }
                }
            } else if (func_020097b4(data_020fdc9a)) {
                func_ov002_02201854(self, &self->eye, &dir, &hit);
                self->entries[self->selected].x = hit.x - self->entries[self->selected].unk_0C;
                self->entries[self->selected].y = hit.y - self->entries[self->selected].unk_10;
                self->entries[self->selected].x =
                    func_02026230(self->unk_00C, self->entries[self->selected].x, -0x2000, 0x1000);
                self->entries[self->selected].y =
                    func_02026230(self->unk_00C, self->entries[self->selected].y, -0x3000, 0x1000);
            } else {
                for (i = 0; i < 0x14; i++) {
                    f32 x     = 0.5f + (f32) self->entries[self->selected].x / 4096.0f;
                    f32 y     = 0.5f + (f32) self->entries[self->selected].y / 4096.0f;
                    f32 slotX = 0.3f + (f32) self->unk_6F0[i].x / 4096.0f;
                    f32 slotY = 0.3f + (f32) self->unk_6F0[i].y / 4096.0f;

                    if ((x - slotX) * (x - slotX) + (y - slotY) * (y - slotY) < 0.09f && i == self->selected &&
                        1.5f == self->entries[i].scale) {
                        self->entries[self->selected].x =
                            (s32) ((slotX - 0.5f) > 0.0f ? (slotX - 0.5f) * 4096.0f + 0.5f : (slotX - 0.5f) * 4096.0f - 0.5f);
                        self->entries[self->selected].y =
                            (s32) ((slotY - 0.5f) > 0.0f ? (slotY - 0.5f) * 4096.0f + 0.5f : (slotY - 0.5f) * 4096.0f - 0.5f);
                        self->entries[self->selected].unk_1C = 0;
                        self->selected                       = -1;
                        func_0200a038(data_020fe0a0, 0, 0x1A);
                    }
                }
                self->mode = 2;
                self->step = 0;
                if (func_ov002_02201c64(self)) {
                    self->unk_CA9 = 1;
                }
                self->held = 0;
                self->tick = func_020c2cdc();
            }
            if (self->held == 0 && self->selected != -1 && func_02009834(data_020fdc9a, data_ov002_022028a8)) {
                func_0200a038(data_020fe0a0, 1, 0x1A);
                self->targetScale = 0.5f + self->entries[self->selected].scale;
                self->tick        = func_020c2cdc();
                self->step++;
            }
            if (self->held == 0 && self->selected != -1 && func_02009834(data_020fdc9a, data_ov002_02202898)) {
                func_0200a038(data_020fe0a0, 1, 0x1A);
                self->targetScale = self->entries[self->selected].scale - 0.5f;
                self->tick        = func_020c2cdc();
                self->step++;
            }
            if (self->held == 0) {
                func_ov002_02201630(self, &self->eye, &dir, &hit, self->unk_9B0[2]);
            }
            if (self->held == 0) {
                func_ov002_02201630(self, &self->eye, &dir, &hit, self->unk_9B0[3]);
            }
            break;
        }
        case 1:
            if (self->targetScale < 0.01f + self->entries[self->selected].scale &&
                self->targetScale > self->entries[self->selected].scale - 0.01f) {
                self->entries[self->selected].scale = func_020262a4(self->unk_00C, self->targetScale, 2.0f);
                self->step                          = 0;
            } else {
                self->entries[self->selected].scale =
                    self->entries[self->selected].scale + 0.3f * (self->targetScale - self->entries[self->selected].scale);
            }
            break;
    }
    if (self->selected != -1) {
        func_ov002_021fd640();
        func_ov002_021fd700();
    } else {
        func_ov002_021fd6c4();
        func_ov002_021fd784();
    }
    return 0;
}
