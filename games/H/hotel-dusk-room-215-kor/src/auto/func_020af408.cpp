#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Matrix {
    s32 m[4][4];
};

struct Camera {
    u8 pad_00[0x18C];
};

struct Archive {
    u8 pad_00[0x110];
};

struct Body {
    Vec3 position;
    Vec3 unk_0C;
    f32 rotation[3];
    u8 enabled;
    s32 unk_28;
    s32 unk_2C;
};

struct Image {
    s32 unk_00[8];
};

struct Game {
    u8 pad_000[0xC];
    u8 fader[0x29C];
    s16 step;
    s16 state;
    s16 scene;
    s16 pad_2AE;
    s32 timer;
    Vec3 eye;
    Vec3 unk_2C0;
    u8 pad_2CC[0xC];
    Vec3 forward;
    Vec3 up;
    Vec3 velocity;
    Vec3 velocity2;
    Archive archive;
    u8 pad_418[0xC];
    u8 unk_424;
    u8 pad_425[3];
    f32 unk_428;
    f32 unk_42C;
    f32 unk_430;
    f32 scale;
    f32 scale2;
    f32 scale3;
    f32 unk_440;
    s32 projection[12];
    Body body0;
    Body body1;
    Body body2;
    Body body3;
    Image image;
    Camera camera;
    s16 unk_6E0;
    s16 unk_6E2;
    s16 alpha;
};

extern "C" {
s32 func_01ff9880(Archive *, const char *, const char *);
void func_02005f20(void *, s32);
void func_02006500(void *, s32);
void func_0200791c(void *);
void func_02007a34(void *, s32);
s32 func_02009514(void *, s32);
void func_020824f0(void *, s32);
void func_020830d0(void *, s32);
s32 func_02083cbc(void *, s32, s32, const char *, const char *, Archive *);
s32 func_0208421c(void *, s32, s32, s32, s32);
void func_0208667c(void *);
void func_0208b458(void *, s32, s32);
s32 func_0208cd48(Image *, const char *, s32, Archive *);
s32 func_02098c64(void *);
void func_020af3fc(Game *);
void func_020afd90(Game *);
s32 func_020affd8(Game *);
void func_020bc904(s32 *);
void func_020bfc28(volatile u32 *, s32 *, s32, s32, s32, s32);
void func_020c1760(char *, u32, const char *, ...);
extern const char *data_020fc628[];
extern const char data_020fc6f8[];
extern const char data_020fc70c[];
extern const char data_020fc720[];
extern const char data_020fc728[];
extern u8 data_020fdc80[];
extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
extern u8 data_02101f88[];
extern u8 data_02104afc[];
extern u8 data_0210c074[];

static inline void SetPlanes(volatile u32 *reg, u32 planes) {
    *reg = (*reg & ~0x1F00) | (planes << 8);
}

static inline void SetWindows(volatile u32 *reg, u32 windows) {
    *reg = (*reg & ~0xE000) | (windows << 13);
}

static inline void SetPriority(volatile u16 *reg, u32 priority) {
    *reg = (*reg & ~3) | priority;
}

static inline void SetWindowInside(volatile u16 *reg, u32 planes) {
    *reg = (*reg & ~0x3F) | planes;
}

s32 func_020af408(Game *self, s32 choose) {
    char name[32];
    s32 matrix[4];
    s16 i;

    func_02005f20(data_020fddd4, 0);
    func_020af3fc(self);
    SetPlanes((volatile u32 *) 0x04000000, 0);
    SetPlanes((volatile u32 *) 0x04001000, 0x18);
    SetPriority((volatile u16 *) 0x04001008, 2);
    SetWindows((volatile u32 *) 0x04000000, 0);
    SetWindows((volatile u32 *) 0x04001000, 0);
    SetWindowInside((volatile u16 *) 0x04000048, 0);
    SetWindowInside((volatile u16 *) 0x04001048, 0);
    func_0200791c(data_020fde48);
    func_02006500(data_020fde48, 0);
    func_02007a34(data_020fde48, 0);
    func_02005f20(data_020fddd4, 0);
    SetPlanes((volatile u32 *) 0x04000000, 0);
    SetPlanes((volatile u32 *) 0x04001000, 0x18);
    func_01ff9880(&self->archive, data_020fc6f8, data_020fc70c);
    for (i = 0; i < 6; i++) {
        func_020c1760(name, sizeof(name), data_020fc720, data_020fc628[i]);
        func_02083cbc(data_020fe9bc, 6, i, name, data_020fc628[i], &self->archive);
        func_0208421c(data_020fe9bc, 6, i, -1, -1);
    }
    func_0208cd48(&self->image, data_020fc728, 6, &self->archive);
    func_0208667c(data_020fe9bc);
    func_020afd90(self);
    func_020affd8(self);
    func_0208b458(data_02101f88, 0, 0);
    func_020824f0(data_0210c074, 1);
    func_020830d0(data_0210c074, 1);
    if (func_02098c64(data_02104afc) != 0) {
        func_020bc904(matrix);
        func_020bfc28((volatile u32 *) 0x04000020, matrix, 0, 0, 0, 0);
        func_020bfc28((volatile u32 *) 0x04000030, matrix, 0, 0, 0, 0);
        func_020bfc28((volatile u32 *) 0x04001020, matrix, 0, 0, 0, 0);
        func_020bfc28((volatile u32 *) 0x04001030, matrix, 0, 0, 0, 0);
    }
    if (choose != 0) {
        self->scene = 8;
        if (func_02009514(data_020fdc80, 9) != 0) {
            self->scene = 0;
        }
        if (func_02009514(data_020fdc80, 8) != 0) {
            self->scene = 1;
        }
        if (func_02009514(data_020fdc80, 0) != 0) {
            self->scene = 2;
        }
        if (func_02009514(data_020fdc80, 1) != 0) {
            self->scene = 3;
        }
        if (func_02009514(data_020fdc80, 2) != 0) {
            self->scene = 4;
        }
        if (func_02009514(data_020fdc80, 3) != 0) {
            self->scene = 5;
        }
        if (func_02009514(data_020fdc80, 6) != 0) {
            self->scene = 6;
        }
        if (func_02009514(data_020fdc80, 7) != 0) {
            self->scene = 7;
        }
    }
    self->scale            = 1.0f;
    self->scale2           = 20.65f;
    self->scale3           = 3.439f;
    self->unk_6E0          = 0;
    self->body2.position.z = -0x3C000;
    self->body3.position.z = -0x3C000;
    return 1;
}
}
