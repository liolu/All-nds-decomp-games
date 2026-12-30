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
void func_02005fdc(void *, s32);
void func_020065bc(void *, s32);
void func_020079d8(void *);
void func_02007af0(void *, s32);
s32 func_020095d0(void *, s32);
void func_02082fe4(void *, s32);
void func_02083bc4(void *, s32);
s32 func_020847b0(void *, s32, s32, const char *, const char *, Archive *);
s32 func_02084d10(void *, s32, s32, s32, s32);
void func_02087170(void *);
void func_0208bc80(void *, s32, s32);
s32 func_0208ccf4(Image *, const char *, s32, Archive *);
s32 func_02098d00(void *);
void func_020afc4c(Game *);
void func_020b05e0(Game *);
s32 func_020b0828(Game *);
void func_020bddc0(s32 *);
void func_020c0bf4(volatile u32 *, s32 *, s32, s32, s32, s32);
void func_020c379c(char *, u32, const char *, ...);
extern const char *data_020ff774[];
extern const char data_020ff844[];
extern const char data_020ff858[];
extern const char data_020ff86c[];
extern const char data_020ff874[];
extern u8 data_02100d20[];
extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
extern u8 data_02105024[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];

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

s32 func_020afc58(Game *self, s32 choose) {
    char name[32];
    s32 matrix[4];
    s16 i;

    func_02005fdc(data_02100e74, 0);
    func_020afc4c(self);
    SetPlanes((volatile u32 *) 0x04000000, 0);
    SetPlanes((volatile u32 *) 0x04001000, 0x18);
    SetPriority((volatile u16 *) 0x04001008, 2);
    SetWindows((volatile u32 *) 0x04000000, 0);
    SetWindows((volatile u32 *) 0x04001000, 0);
    SetWindowInside((volatile u16 *) 0x04000048, 0);
    SetWindowInside((volatile u16 *) 0x04001048, 0);
    func_020079d8(data_02100ee8);
    func_020065bc(data_02100ee8, 0);
    func_02007af0(data_02100ee8, 0);
    func_02005fdc(data_02100e74, 0);
    SetPlanes((volatile u32 *) 0x04000000, 0);
    SetPlanes((volatile u32 *) 0x04001000, 0x18);
    func_01ff9880(&self->archive, data_020ff844, data_020ff858);
    for (i = 0; i < 6; i++) {
        func_020c379c(name, sizeof(name), data_020ff86c, data_020ff774[i]);
        func_020847b0(data_02101a58, 6, i, name, data_020ff774[i], &self->archive);
        func_02084d10(data_02101a58, 6, i, -1, -1);
    }
    func_0208ccf4(&self->image, data_020ff874, 6, &self->archive);
    func_02087170(data_02101a58);
    func_020b05e0(self);
    func_020b0828(self);
    func_0208bc80(data_02105024, 0, 0);
    func_02082fe4(data_0210f110, 1);
    func_02083bc4(data_0210f110, 1);
    if (func_02098d00(data_02107b98) != 0) {
        func_020bddc0(matrix);
        func_020c0bf4((volatile u32 *) 0x04000020, matrix, 0, 0, 0, 0);
        func_020c0bf4((volatile u32 *) 0x04000030, matrix, 0, 0, 0, 0);
        func_020c0bf4((volatile u32 *) 0x04001020, matrix, 0, 0, 0, 0);
        func_020c0bf4((volatile u32 *) 0x04001030, matrix, 0, 0, 0, 0);
    }
    if (choose != 0) {
        self->scene = 8;
        if (func_020095d0(data_02100d20, 9) != 0) {
            self->scene = 0;
        }
        if (func_020095d0(data_02100d20, 8) != 0) {
            self->scene = 1;
        }
        if (func_020095d0(data_02100d20, 0) != 0) {
            self->scene = 2;
        }
        if (func_020095d0(data_02100d20, 1) != 0) {
            self->scene = 3;
        }
        if (func_020095d0(data_02100d20, 2) != 0) {
            self->scene = 4;
        }
        if (func_020095d0(data_02100d20, 3) != 0) {
            self->scene = 5;
        }
        if (func_020095d0(data_02100d20, 6) != 0) {
            self->scene = 6;
        }
        if (func_020095d0(data_02100d20, 7) != 0) {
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
