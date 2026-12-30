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
    u8 pad_CA9[0xF];
    u64 tick;
} Obj;

extern u8 data_020fdd5a[];
extern u8 data_020fe160[];
extern const s32 data_ov002_02201bac;
extern u8 data_ov002_02201e18[];
extern u8 data_ov002_02201e28[];
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const s32 *);
void func_01ff8920(Vec3 *, Vec3 *, Vec3 *);
s32 func_020097c4(void *);
u8 func_0200983c(void *);
s32 func_02009844(void *, void *);
s32 func_02009908(void *);
s32 func_02009948(void *);
void func_0200a048(void *, s32, s32);
s32 func_02025968(void *, s32, s32, s32);
f32 func_020259dc(void *, f32, f32);
void func_02027e2c(void *);
void func_02064fcc(Obj *, s32, s32);
u64 func_020c3100(void);
void func_ov002_021fcbc0(void);
void func_ov002_021fcc44(void);
void func_ov002_021fcc80(void);
void func_ov002_021fcd04(void);
s32 func_ov002_02200954(Obj *, Vec3 *, s32, s32);
s32 func_ov002_02200b44(Obj *, Vec3 *, Vec3 *, Vec3 *, Entry);
s32 func_ov002_02200c44(Obj *, Vec3 *, Vec3 *, Vec3 *, Entry);
s32 func_ov002_02200d68(Obj *, Vec3 *, Vec3 *, Vec3 *);
s32 func_ov002_02200e84(Obj *, s32);
s32 func_ov002_02201300(Obj *);

s32 func_ov002_021fdbb0(Obj *self) {
    Vec3 dir;
    Vec3 hit;
    int i;
    s32 index;

    switch (self->step) {
        case 0: {
            s16 px = func_02009908(data_020fdd5a);
            s16 py = func_02009948(data_020fdd5a);

            func_ov002_02200954(self, &dir, px, py);
            func_01ff8870(&dir, &data_ov002_02201bac);
            func_01ff8808(&dir, &self->eye);
            hit.x = 0;
            hit.y = 0;
            hit.z = 0;
            if (self->held == 0) {
                if (func_0200983c(data_020fdd5a)) {
                    for (i = 0; i < 0x14; i++) {
                        if (func_ov002_02200c44(self, &self->eye, &dir, &hit, self->entries[i])) {
                            index = func_ov002_02201300(self);
                            if (index != 0x14) {
                                Vec3 diff;

                                self->held     = 1;
                                self->selected = index;
                                func_01ff8920(&diff, &hit, (Vec3 *) &self->entries[index]);
                                self->entries[index].unk_0C = diff.x;
                                self->entries[index].unk_10 = diff.y;
                                self->entries[index].unk_14 = diff.z;
                                func_ov002_02200e84(self, index);
                                func_02027e2c(self->unk_00C);
                                self->tick = 0;
                                if (self->unk_CA8 == 0) {
                                    func_02064fcc(self, 1, 0x13);
                                    self->unk_CA8 = 1;
                                }
                                break;
                            }
                        }
                    }
                }
            } else if (func_020097c4(data_020fdd5a)) {
                func_ov002_02200d68(self, &self->eye, &dir, &hit);
                self->entries[self->selected].x = hit.x - self->entries[self->selected].unk_0C;
                self->entries[self->selected].y = hit.y - self->entries[self->selected].unk_10;
                self->entries[self->selected].x =
                    func_02025968(self->unk_00C, self->entries[self->selected].x, -0x2000, 0x1000);
                self->entries[self->selected].y =
                    func_02025968(self->unk_00C, self->entries[self->selected].y, -0x3000, 0x1000);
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
                        func_0200a048(data_020fe160, 0, 0x1A);
                    }
                }
                self->mode = 2;
                self->step = 0;
                self->held = 0;
                self->tick = func_020c3100();
            }
            if (self->held == 0 && self->selected != -1 && func_02009844(data_020fdd5a, data_ov002_02201e28)) {
                func_0200a048(data_020fe160, 1, 0x1A);
                self->targetScale = 0.5f + self->entries[self->selected].scale;
                self->tick        = func_020c3100();
                self->step++;
            }
            if (self->held == 0 && self->selected != -1 && func_02009844(data_020fdd5a, data_ov002_02201e18)) {
                func_0200a048(data_020fe160, 1, 0x1A);
                self->targetScale = self->entries[self->selected].scale - 0.5f;
                self->tick        = func_020c3100();
                self->step++;
            }
            if (self->held == 0) {
                func_ov002_02200b44(self, &self->eye, &dir, &hit, self->unk_9B0[2]);
            }
            if (self->held == 0) {
                func_ov002_02200b44(self, &self->eye, &dir, &hit, self->unk_9B0[3]);
            }
            break;
        }
        case 1:
            if (self->targetScale < 0.01f + self->entries[self->selected].scale &&
                self->targetScale > self->entries[self->selected].scale - 0.01f) {
                self->entries[self->selected].scale = func_020259dc(self->unk_00C, self->targetScale, 2.0f);
                self->step                          = 0;
            } else {
                self->entries[self->selected].scale =
                    self->entries[self->selected].scale + 0.3f * (self->targetScale - self->entries[self->selected].scale);
            }
            break;
    }
    if (self->selected != -1) {
        func_ov002_021fcbc0();
        func_ov002_021fcc80();
    } else {
        func_ov002_021fcc44();
        func_ov002_021fcd04();
    }
    return 0;
}
