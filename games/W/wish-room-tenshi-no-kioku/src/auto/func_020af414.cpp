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

struct Image;
extern "C" void func_0208b1bc(Image *image);

struct Image {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s16 unk_14;
    s16 unk_16;
    s32 unk_18;
    s32 unk_1C;

    Image(const Image &other) {
        unk_00 = other.unk_00;
        unk_04 = other.unk_04;
        unk_08 = other.unk_08;
        unk_0C = other.unk_0C;
        unk_10 = other.unk_10;
        unk_14 = other.unk_14;
        unk_16 = other.unk_16;
        unk_18 = other.unk_18;
        unk_1C = other.unk_1C;
    }
    ~Image() {
        func_0208b1bc(this);
    }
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
    s16 pad_6E0[2];
    s16 alpha;
};

struct ImageMatrix;
extern "C" void func_02098e50(ImageMatrix *);
extern "C" void func_02098e68(ImageMatrix *);

struct ImageMatrix {
    Matrix matrix;

    ImageMatrix() {
        func_02098e50(this);
    }
    ~ImageMatrix() {
        func_02098e68(this);
    }
};

extern "C" {
s32 func_02084120(void *, s32, s32, s32, s32, s32);
void func_0208b630(Image *, ImageMatrix *, s32);
void func_0208b680(Image *, ImageMatrix *);
void func_0208b708(Image *);
void func_0208c574(Image *, s32, s32, s32);
void func_02098e6c(ImageMatrix *);
void func_020bcb7c(Matrix *);
void func_020bcba8(Matrix *, s32, s32, s32);
void func_020bcbc8(Matrix *, s32, s32);
void func_020bcbec(Matrix *, s32, s32);
void func_020bcc10(Matrix *, s32, s32);
void func_020bcc34(const Matrix *, const Matrix *, Matrix *);
void func_020bd084(const Matrix *, Matrix *, s32, s32, s32);
f64 func_020d5bd0(f64);
f64 func_020d6228(f64);
extern f32 data_020fcb64[];
extern u8 data_020fea78[];

static inline void PushMatrix(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMatrix(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

static inline void End(void) {
    *(volatile u32 *) 0x04000504 = 0;
}

static inline void Color(u16 color) {
    *(volatile u32 *) 0x04000480 = color;
}

static inline void EnableAlphaTest(s32 reference) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 4;
    *(volatile u16 *) 0x04000340 = reference;
}

static inline void EnableAlphaBlend(void) {
    *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
}

void func_020af414(Game *self, s32 light, s32 id, Image image, Body body, f32 scale, Matrix *view) {
    s32 cosine;
    s32 sine;

    if (body.enabled == 0) {
        return;
    }
    Matrix translation;
    Matrix rotation;
    Matrix scaling;
    Matrix matrix;
    Matrix local;
    func_020bcb7c(&translation);
    func_020bcb7c(&rotation);
    func_020bcb7c(&matrix);
    func_020bcba8(&scaling, scale > 0.0f ? scale * 4096.0f + 0.5f : scale * 4096.0f - 0.5f,
                  scale > 0.0f ? scale * 4096.0f + 0.5f : scale * 4096.0f - 0.5f,
                  scale > 0.0f ? scale * 4096.0f + 0.5f : scale * 4096.0f - 0.5f);
    func_020bcc34(&matrix, &scaling, &matrix);
    cosine = (f32) func_020d5bd0(0.0f - 3.1415927f * body.rotation[0]) > 0.0f
                 ? (f32) func_020d5bd0(0.0f - 3.1415927f * body.rotation[0]) * 4096.0f + 0.5f
                 : (f32) func_020d5bd0(0.0f - 3.1415927f * body.rotation[0]) * 4096.0f - 0.5f;
    sine   = (f32) func_020d6228(0.0f - 3.1415927f * body.rotation[0]) > 0.0f
                 ? (f32) func_020d6228(0.0f - 3.1415927f * body.rotation[0]) * 4096.0f + 0.5f
                 : (f32) func_020d6228(0.0f - 3.1415927f * body.rotation[0]) * 4096.0f - 0.5f;
    func_020bcbc8(&rotation, sine, cosine);
    func_020bcc34(&matrix, &rotation, &matrix);
    cosine = (f32) func_020d5bd0(0.0f - 3.1415927f * body.rotation[1]) > 0.0f
                 ? (f32) func_020d5bd0(0.0f - 3.1415927f * body.rotation[1]) * 4096.0f + 0.5f
                 : (f32) func_020d5bd0(0.0f - 3.1415927f * body.rotation[1]) * 4096.0f - 0.5f;
    sine   = (f32) func_020d6228(0.0f - 3.1415927f * body.rotation[1]) > 0.0f
                 ? (f32) func_020d6228(0.0f - 3.1415927f * body.rotation[1]) * 4096.0f + 0.5f
                 : (f32) func_020d6228(0.0f - 3.1415927f * body.rotation[1]) * 4096.0f - 0.5f;
    func_020bcbec(&rotation, sine, cosine);
    func_020bcc34(&matrix, &rotation, &matrix);
    cosine = (f32) func_020d5bd0(0.0f - 3.1415927f * body.rotation[2]) > 0.0f
                 ? (f32) func_020d5bd0(0.0f - 3.1415927f * body.rotation[2]) * 4096.0f + 0.5f
                 : (f32) func_020d5bd0(0.0f - 3.1415927f * body.rotation[2]) * 4096.0f - 0.5f;
    sine   = (f32) func_020d6228(0.0f - 3.1415927f * body.rotation[2]) > 0.0f
                 ? (f32) func_020d6228(0.0f - 3.1415927f * body.rotation[2]) * 4096.0f + 0.5f
                 : (f32) func_020d6228(0.0f - 3.1415927f * body.rotation[2]) * 4096.0f - 0.5f;
    func_020bcc10(&rotation, sine, cosine);
    func_020bcc34(&matrix, &rotation, &matrix);
    func_020bcb7c(&translation);
    func_020bd084(&translation, &translation, body.position.x, body.position.y, body.position.z);
    func_020bcc34(&matrix, &translation, &matrix);
    func_020bcc34(&matrix, view, &matrix);
    PushMatrix();
    EnableAlphaTest(1);
    EnableAlphaBlend();
    func_02084120(data_020fea78, light, id, 0, 0, -1);
    Color(0x7FFF);
    func_0208b708(&image);
    ImageMatrix world;
    func_02098e6c(&world);
    world.matrix = matrix;
    if (self->unk_424 != 0) {
        func_020bcb7c(&local);
        func_020bcb7c(&translation);
        func_020bd084(&translation, &translation, 0,
                      (0.0f - data_020fcb64[2]) > 0.0f ? (0.0f - data_020fcb64[2]) * 4096.0f + 0.5f
                                                       : (0.0f - data_020fcb64[2]) * 4096.0f - 0.5f,
                      (0.0f - data_020fcb64[1]) > 0.0f ? (0.0f - data_020fcb64[1]) * 4096.0f + 0.5f
                                                       : (0.0f - data_020fcb64[1]) * 4096.0f - 0.5f);
        func_020bcc34(&local, &translation, &local);
        func_020bcb7c(&rotation);
        cosine = (f32) func_020d5bd0(0.0f - 3.1415927f * self->unk_440) > 0.0f
                     ? (f32) func_020d5bd0(0.0f - 3.1415927f * self->unk_440) * 4096.0f + 0.5f
                     : (f32) func_020d5bd0(0.0f - 3.1415927f * self->unk_440) * 4096.0f - 0.5f;
        sine   = (f32) func_020d6228(0.0f - 3.1415927f * self->unk_440) > 0.0f
                     ? (f32) func_020d6228(0.0f - 3.1415927f * self->unk_440) * 4096.0f + 0.5f
                     : (f32) func_020d6228(0.0f - 3.1415927f * self->unk_440) * 4096.0f - 0.5f;
        func_020bcbc8(&rotation, sine, cosine);
        func_020bcc34(&local, &rotation, &local);
        func_020bcb7c(&translation);
        func_020bd084(&translation, &translation, 0,
                      data_020fcb64[2] > 0.0f ? data_020fcb64[2] * 4096.0f + 0.5f : data_020fcb64[2] * 4096.0f - 0.5f,
                      data_020fcb64[1] > 0.0f ? data_020fcb64[1] * 4096.0f + 0.5f : data_020fcb64[1] * 4096.0f - 0.5f);
        func_020bcc34(&local, &translation, &local);
        func_0208b630(&image, &world, 0);
        func_0208b630(&image, &world, 1);
        func_0208b630(&image, &world, 4);
        func_0208b630(&image, &world, 5);
        func_020bcc34(&local, &matrix, &local);
        world.matrix = local;
        func_0208b630(&image, &world, 2);
        func_0208b630(&image, &world, 3);
    } else {
        func_0208b680(&image, &world);
    }
    func_0208c574(&image, 0, 0, 0);
    End();
    PopMatrix(1);
}
}
