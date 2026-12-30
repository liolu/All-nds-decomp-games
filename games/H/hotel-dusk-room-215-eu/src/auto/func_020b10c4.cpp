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
extern "C" void func_0208c904(Image *image);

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
        func_0208c904(this);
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
extern "C" void func_0209a98c(ImageMatrix *);
extern "C" void func_0209a9a4(ImageMatrix *);

struct ImageMatrix {
    Matrix matrix;

    ImageMatrix() {
        func_0209a98c(this);
    }
    ~ImageMatrix() {
        func_0209a9a4(this);
    }
};

extern "C" {
s32 func_020854e4(void *, s32, s32, s32, s32, s32);
void func_0208cd78(Image *, ImageMatrix *, s32);
void func_0208cdc8(Image *, ImageMatrix *);
void func_0208ce50(Image *);
void func_0208dcbc(Image *, s32, s32, s32);
void func_0209a9a8(ImageMatrix *);
void func_020be934(Matrix *);
void func_020be960(Matrix *, s32, s32, s32);
void func_020be980(Matrix *, s32, s32);
void func_020be9a4(Matrix *, s32, s32);
void func_020be9c8(Matrix *, s32, s32);
void func_020be9ec(const Matrix *, const Matrix *, Matrix *);
void func_020bee3c(const Matrix *, Matrix *, s32, s32, s32);
f64 func_020d7a8c(f64);
f64 func_020d80e4(f64);
extern f32 data_020ff72c[];
extern u8 data_02101a58[];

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

void func_020b10c4(Game *self, s32 light, s32 id, Image image, Body body, f32 scale, Matrix *view) {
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
    func_020be934(&translation);
    func_020be934(&rotation);
    func_020be934(&matrix);
    func_020be960(&scaling, scale > 0.0f ? scale * 4096.0f + 0.5f : scale * 4096.0f - 0.5f,
                  scale > 0.0f ? scale * 4096.0f + 0.5f : scale * 4096.0f - 0.5f,
                  scale > 0.0f ? scale * 4096.0f + 0.5f : scale * 4096.0f - 0.5f);
    func_020be9ec(&matrix, &scaling, &matrix);
    cosine = (f32) func_020d7a8c(0.0f - 3.1415927f * body.rotation[0]) > 0.0f
                 ? (f32) func_020d7a8c(0.0f - 3.1415927f * body.rotation[0]) * 4096.0f + 0.5f
                 : (f32) func_020d7a8c(0.0f - 3.1415927f * body.rotation[0]) * 4096.0f - 0.5f;
    sine   = (f32) func_020d80e4(0.0f - 3.1415927f * body.rotation[0]) > 0.0f
                 ? (f32) func_020d80e4(0.0f - 3.1415927f * body.rotation[0]) * 4096.0f + 0.5f
                 : (f32) func_020d80e4(0.0f - 3.1415927f * body.rotation[0]) * 4096.0f - 0.5f;
    func_020be980(&rotation, sine, cosine);
    func_020be9ec(&matrix, &rotation, &matrix);
    cosine = (f32) func_020d7a8c(0.0f - 3.1415927f * body.rotation[1]) > 0.0f
                 ? (f32) func_020d7a8c(0.0f - 3.1415927f * body.rotation[1]) * 4096.0f + 0.5f
                 : (f32) func_020d7a8c(0.0f - 3.1415927f * body.rotation[1]) * 4096.0f - 0.5f;
    sine   = (f32) func_020d80e4(0.0f - 3.1415927f * body.rotation[1]) > 0.0f
                 ? (f32) func_020d80e4(0.0f - 3.1415927f * body.rotation[1]) * 4096.0f + 0.5f
                 : (f32) func_020d80e4(0.0f - 3.1415927f * body.rotation[1]) * 4096.0f - 0.5f;
    func_020be9a4(&rotation, sine, cosine);
    func_020be9ec(&matrix, &rotation, &matrix);
    cosine = (f32) func_020d7a8c(0.0f - 3.1415927f * body.rotation[2]) > 0.0f
                 ? (f32) func_020d7a8c(0.0f - 3.1415927f * body.rotation[2]) * 4096.0f + 0.5f
                 : (f32) func_020d7a8c(0.0f - 3.1415927f * body.rotation[2]) * 4096.0f - 0.5f;
    sine   = (f32) func_020d80e4(0.0f - 3.1415927f * body.rotation[2]) > 0.0f
                 ? (f32) func_020d80e4(0.0f - 3.1415927f * body.rotation[2]) * 4096.0f + 0.5f
                 : (f32) func_020d80e4(0.0f - 3.1415927f * body.rotation[2]) * 4096.0f - 0.5f;
    func_020be9c8(&rotation, sine, cosine);
    func_020be9ec(&matrix, &rotation, &matrix);
    func_020be934(&translation);
    func_020bee3c(&translation, &translation, body.position.x, body.position.y, body.position.z);
    func_020be9ec(&matrix, &translation, &matrix);
    func_020be9ec(&matrix, view, &matrix);
    PushMatrix();
    EnableAlphaTest(1);
    EnableAlphaBlend();
    func_020854e4(data_02101a58, light, id, 0, 0, -1);
    Color(0x7FFF);
    func_0208ce50(&image);
    ImageMatrix world;
    func_0209a9a8(&world);
    world.matrix = matrix;
    if (self->unk_424 != 0) {
        func_020be934(&local);
        func_020be934(&translation);
        func_020bee3c(&translation, &translation, 0,
                      (0.0f - data_020ff72c[2]) > 0.0f ? (0.0f - data_020ff72c[2]) * 4096.0f + 0.5f
                                                       : (0.0f - data_020ff72c[2]) * 4096.0f - 0.5f,
                      (0.0f - data_020ff72c[1]) > 0.0f ? (0.0f - data_020ff72c[1]) * 4096.0f + 0.5f
                                                       : (0.0f - data_020ff72c[1]) * 4096.0f - 0.5f);
        func_020be9ec(&local, &translation, &local);
        func_020be934(&rotation);
        cosine = (f32) func_020d7a8c(0.0f - 3.1415927f * self->unk_440) > 0.0f
                     ? (f32) func_020d7a8c(0.0f - 3.1415927f * self->unk_440) * 4096.0f + 0.5f
                     : (f32) func_020d7a8c(0.0f - 3.1415927f * self->unk_440) * 4096.0f - 0.5f;
        sine   = (f32) func_020d80e4(0.0f - 3.1415927f * self->unk_440) > 0.0f
                     ? (f32) func_020d80e4(0.0f - 3.1415927f * self->unk_440) * 4096.0f + 0.5f
                     : (f32) func_020d80e4(0.0f - 3.1415927f * self->unk_440) * 4096.0f - 0.5f;
        func_020be980(&rotation, sine, cosine);
        func_020be9ec(&local, &rotation, &local);
        func_020be934(&translation);
        func_020bee3c(&translation, &translation, 0,
                      data_020ff72c[2] > 0.0f ? data_020ff72c[2] * 4096.0f + 0.5f : data_020ff72c[2] * 4096.0f - 0.5f,
                      data_020ff72c[1] > 0.0f ? data_020ff72c[1] * 4096.0f + 0.5f : data_020ff72c[1] * 4096.0f - 0.5f);
        func_020be9ec(&local, &translation, &local);
        func_0208cd78(&image, &world, 0);
        func_0208cd78(&image, &world, 1);
        func_0208cd78(&image, &world, 4);
        func_0208cd78(&image, &world, 5);
        func_020be9ec(&local, &matrix, &local);
        world.matrix = local;
        func_0208cd78(&image, &world, 2);
        func_0208cd78(&image, &world, 3);
    } else {
        func_0208cdc8(&image, &world);
    }
    func_0208dcbc(&image, 0, 0, 0);
    End();
    PopMatrix(1);
}
}
