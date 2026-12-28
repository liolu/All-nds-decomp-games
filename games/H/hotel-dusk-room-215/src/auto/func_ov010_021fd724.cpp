#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Part {
    Vec3 pos;
    Vec3 drag;
    f32 angle;
    u8 pad_1C[0x10];
};

struct Voices {
    u32 count;
    s32 unk_04;
    u32 volume[13];
};

struct Config {
    u8 pad_00[0x24];
    f32 rate;
};

struct Obj {
    u8 pad_000[0xC];
    u8 unk_00C[0x2A8 - 0xC];
    s16 unk_2A8;
    s16 unk_2AA;
    s16 state;
    s16 unk_2AE;
    Vec3 eye;
    u8 pad_2BC[0x2ED - 0x2BC];
    u8 grabbed;
    s16 index;
    Vec3 dragArea[6];
    Vec3 grabArea[6];
    u8 pad_380[0x4E4 - 0x380];
    Part dials[3];
    Part handles[3];
    u8 pad_5EC[0x688 - 0x5EC];
    s32 wait;
};

extern "C" {
extern u8 data_020fd82c[];
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern Config data_ov010_02202040;
extern const s32 data_ov010_02202048;
extern Voices data_ov010_022020c0;
void func_01ff8808(Vec3 *, Vec3 *);
void func_01ff8870(Vec3 *, const s32 *);
Vec3 func_01ff8920(const Vec3 *, const Vec3 *);
s32 func_020097dc(void *);
s32 func_02009920(void *);
s32 func_02009960(void *);
void func_0200a060(void *, s32, s32);
void func_0200afd0(void *, Voices);
s32 func_02025888(void *, s32, s32, s32);
s32 func_020258e0(void *, s32, s32, s32);
f32 func_020258fc(void *, f32, f32);
void func_020264d8(void *, s32);
void func_02026b98(void *, s32);
void func_02026e68(void *, s16);
void func_02064dc4(Obj *);
void func_ov010_021fdd18(Obj *);
s32 func_ov010_021fdd1c(Obj *);
s32 func_ov010_02201b60(Obj *, Vec3 *, s32, s32);
s32 func_ov010_02201d74(Obj *, Vec3 *, Vec3 *, Vec3 *, Vec3 *, Part);

s32 func_ov010_021fd724(Obj *self) {
    s16 x = func_02009920(data_020fd85a);
    s16 y = func_020258e0(self->unk_00C, func_02009960(data_020fd85a), 0x1F, 0xDF);
    Vec3 dir;

    func_ov010_02201b60(self, &dir, x, y);
    func_01ff8870(&dir, &data_ov010_02202048);
    func_01ff8808(&dir, &self->eye);

    Vec3 hit;
    hit.x = 0;
    hit.y = 0;
    hit.z = 0;

    switch (self->state) {
        case 0:
            self->state = 1;
            break;
        case 1:
            if (self->grabbed == 0) {
                if (func_020097dc(data_020fd85a) != 0) {
                    for (s32 i = 0; i < 3; i++) {
                        if (func_ov010_02201d74(self, &self->eye, &dir, &hit, self->grabArea, self->handles[i]) != 0) {
                            func_02026e68(self->unk_00C, 1);
                            self->grabbed         = 1;
                            self->handles[i].drag = func_01ff8920(&hit, &self->handles[i].pos);
                            self->index           = i;
                            break;
                        }
                    }
                }
            } else if (func_020097dc(data_020fd85a) != 0) {
                func_ov010_02201d74(self, &self->eye, &dir, &hit, self->dragArea, self->handles[self->index]);
                hit.y = func_02025888(self->unk_00C, hit.y, -0x1000, 0x1000);
                self->dials[self->index].angle -=
                    data_ov010_02202040.rate *
                    ((f32) (self->handles[self->index].pos.y - (hit.y - self->handles[self->index].drag.y)) / 4096.0f);
                self->handles[self->index].pos.y = hit.y - self->handles[self->index].drag.y;
            } else {
                self->handles[self->index].pos.y = 0;
                self->dials[self->index].angle   = func_020258fc(self->unk_00C, self->dials[self->index].angle, 2.0f);
                self->state                      = 2;
                func_0200a060(data_020fdc60, 0, 0x1F);
                self->grabbed = 0;
            }
            break;
        case 2:
            for (s32 i = -1; i <= 10; i++) {
                f32 delta = 0.2f * (f32) i - self->dials[self->index].angle;

                if (delta * delta <= 0.1f * 0.1f) {
                    if (delta > 0.0f) {
                        self->dials[self->index].angle += 0.01f;
                    } else {
                        self->dials[self->index].angle -= 0.01f;
                    }
                    break;
                }
            }
            for (s32 i = -1; i <= 10; i++) {
                f32 delta = 0.2f * (f32) i - self->dials[self->index].angle;

                if (delta * delta <= 0.0001f) {
                    self->dials[self->index].angle = func_020258fc(self->unk_00C, self->dials[self->index].angle, 2.0f);
                    self->state                    = 1;
                    func_ov010_021fdd18(self);
                    if (func_ov010_021fdd1c(self) != 0) {
                        func_02026b98(self->unk_00C, 0x3C);
                        func_0200a060(data_020fdc60, 1, 0x1F);
                        func_020264d8(self->unk_00C, -1);
                        func_0200afd0(data_020fd82c, data_ov010_022020c0);
                        self->state = 3;
                    }
                }
            }
            break;
        case 3:
            self->wait++;
            if (self->wait > 0) {
                self->wait = 0;
                func_02064dc4(self);
                self->state = 4;
            }
            break;
        case 4:
            self->wait++;
            if (self->wait > 120) {
                self->wait    = 0;
                self->unk_2AA = 3;
                switch (self->unk_2A8) {
                    case 0:
                        self->unk_2AE = 2;
                        break;
                    case 1:
                        self->unk_2AE = -1;
                        break;
                }
                self->state = 0;
            }
            break;
    }
    return 0;
}
}
