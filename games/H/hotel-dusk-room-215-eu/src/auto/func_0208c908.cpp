#include "m2c.h"

struct Matrix;
extern "C" {
void func_0209a9a4(Matrix *);
void func_0209a990(Matrix *, const Matrix *);
void func_0209a9b4(Matrix *, const Matrix *);
void func_0209a98c(Matrix *);
}

struct Matrix {
    s32 m[4][4];
    Matrix() {
        func_0209a98c(this);
    }
    Matrix(const Matrix &other) {
        func_0209a990(this, &other);
    }
    ~Matrix() {
        func_0209a9a4(this);
    }
    Matrix &operator=(const Matrix &other) {
        func_0209a9b4(this, &other);
        return *this;
    }
};

struct BoneData {
    char name[16];
    s16 id;
    s16 parent;
    u8 pad_14[0xC];
    f32 m[4][4];
};

struct Name {
    u8 text[16];
};

struct TextureData {
    u8 pad_00[0x10];
    Name name;
    u8 pad_20[0x10];
};

struct Header {
    u32 boneCount;
    u32 textureCount;
    s32 boneOffset;
    s32 textureOffset;
};

struct Bone {
    Matrix local;
    Matrix world;
    Matrix current;
    s16 dirty;
};

struct Model {
    char *file;
    char *data;
    Header *header;
    TextureData *textures;
    BoneData *bones;
    s16 list;
    Bone *poses;
    s32 *ids;
};

extern "C" {
s32 func_020d2714(const char *, const char *);
void func_02005348(void *, s32);
Bone *func_020ddab0(u32 count, s32 size, s32 header, void (*)(void), void (*)(void));
void func_0208cc6c(void);
void func_0208cc90(void);
void func_0209bc04(const char *, ...);
Matrix func_0209a9e4(const Matrix &, const Matrix &);
void *func_02004f84(u32);
void *func_020d0018(void *, s32, u32);
s32 func_02085280(void *, s32, void *);
extern char data_020fc198[];
extern char data_020fc1a4[];
extern u8 data_02100d58[];
extern u8 data_02101a58[];
extern s32 data_02100bac;

s32 func_0208c908(Model *self, char *file, s32 list) {
    s32 i;
    s32 j;
    int k;

    if (func_020d2714(file, data_020fc198) != 0) {
        return 0;
    }
    self->file     = file;
    self->data     = file;
    self->header   = (Header *) (file + 0x20);
    self->textures = (TextureData *) (self->file + self->header->textureOffset);
    self->bones    = (BoneData *) (self->file + self->header->boneOffset);
    func_02005348(data_02100d58, 6);
    self->poses = func_020ddab0(self->header->boneCount, sizeof(Bone), 8, func_0208cc6c, func_0208cc90);
    for (i = 0; i < self->header->boneCount; i++) {
        func_0209bc04(data_020fc1a4, self->bones[i].name, self->bones[i].id);
        for (j = 0; j < 4; j++) {
            for (k = 0; k < 4; k++) {
                self->poses[i].local.m[j][k] = self->bones[i].m[j][k] > 0.0f ? 0.5f + 4096.0f * self->bones[i].m[j][k]
                                                                             : 4096.0f * self->bones[i].m[j][k] - 0.5f;
            }
        }
        self->poses[i].current = self->poses[i].local;
        self->poses[i].dirty   = 1;
    }
    for (u32 bone = 0; bone < self->header->boneCount; bone++) {
        s32 parent = self->bones[bone].parent;

        if (parent < 0) {
            self->poses[bone].world = self->poses[bone].local;
        } else {
            self->poses[bone].world = func_0209a9e4(self->poses[parent].world, self->poses[bone].local);
        }
    }
    self->list = list;
    self->ids  = (s32 *) func_02004f84(self->header->textureCount * 4);
    for (u32 t = 0; t < self->header->textureCount; t++) {
        u8 name[0x20];
        Name *source = &self->textures[t].name;

        func_020d0018(name, 0, 0x20);
        __memcpy(name, source, 16);
        self->ids[t] = func_02085280(data_02101a58, self->list, name);
    }
    func_02005348(data_02100d58, 9);
    data_02100bac = -1;
    return 1;
}
}
