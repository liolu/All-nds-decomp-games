#include "m2c.h"

struct Matrix;
extern "C" {
void func_02098e68(Matrix *);
void func_02098e54(Matrix *, const Matrix *);
void func_02098e78(Matrix *, const Matrix *);
void func_02098e50(Matrix *);
}

struct Matrix {
    s32 m[4][4];
    Matrix() {
        func_02098e50(this);
    }
    Matrix(const Matrix &other) {
        func_02098e54(this, &other);
    }
    ~Matrix() {
        func_02098e68(this);
    }
    Matrix &operator=(const Matrix &other) {
        func_02098e78(this, &other);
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
s32 func_020d0858(const char *, const char *);
void func_0200529c(void *, s32);
Bone *func_020dbbf4(u32 count, s32 size, s32 header, void (*)(void), void (*)(void));
void func_0208b524(void);
void func_0208b548(void);
void func_0209a0c8(const char *, ...);
Matrix func_02098ea8(const Matrix &, const Matrix &);
void *func_02004ed8(u32);
void *func_020ce15c(void *, s32, u32);
s32 func_02083ebc(void *, s32, void *);
extern char data_020fa044[];
extern char data_020fa050[];
extern u8 data_020fdd78[];
extern u8 data_020fea78[];
extern s32 data_020fdbd8;

s32 func_0208b1c0(Model *self, char *file, s32 list) {
    s32 i;
    s32 j;
    int k;

    if (func_020d0858(file, data_020fa044) != 0) {
        return 0;
    }
    self->file     = file;
    self->data     = file;
    self->header   = (Header *) (file + 0x20);
    self->textures = (TextureData *) (self->file + self->header->textureOffset);
    self->bones    = (BoneData *) (self->file + self->header->boneOffset);
    func_0200529c(data_020fdd78, 6);
    self->poses = func_020dbbf4(self->header->boneCount, sizeof(Bone), 8, func_0208b524, func_0208b548);
    for (i = 0; i < self->header->boneCount; i++) {
        func_0209a0c8(data_020fa050, self->bones[i].name, self->bones[i].id);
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
            self->poses[bone].world = func_02098ea8(self->poses[parent].world, self->poses[bone].local);
        }
    }
    self->list = list;
    self->ids  = (s32 *) func_02004ed8(self->header->textureCount * 4);
    for (u32 t = 0; t < self->header->textureCount; t++) {
        u8 name[0x20];
        Name *source = &self->textures[t].name;

        func_020ce15c(name, 0, 0x20);
        __memcpy(name, source, 16);
        self->ids[t] = func_02083ebc(data_020fea78, self->list, name);
    }
    func_0200529c(data_020fdd78, 9);
    data_020fdbd8 = -1;
    return 1;
}
}
