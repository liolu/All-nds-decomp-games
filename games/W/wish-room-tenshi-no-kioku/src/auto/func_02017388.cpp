#include "m2c.h"

struct Value {
    s32 type;
    union {
        s32 raw;
        s16 half;
    } value;
    s32 unk_08;

    Value() {}
    Value(const Value &o) {
        type      = o.type;
        value.raw = o.value.raw;
        unk_08    = o.unk_08;
    }
    Value &operator=(const Value &o) {
        type      = o.type;
        value.raw = o.value.raw;
        unk_08    = o.unk_08;
        return *this;
    }
};

class Screen {
public:
    virtual ~Screen();
    virtual void Init(Screen *previous);
    virtual void Exit();
    virtual s32 Update();
    virtual void UpdateBack();
    virtual s32 GetNext();
    virtual void unk_1C();
    virtual Value GetValue(s32 id);
};

struct Archive {
    s32 words[68];
};

struct Mtx22 {
    s32 m[2][2];
};

struct Camera {
    s8 unk_00[0x15C];
};

struct Obj {
    s8 unk_000[8];
    Camera camera;
    s16 fromSave;
    s16 unk_166;
    s16 timer;
    u8 unk_16A;
    u8 unk_16B;
    u8 unk_16C;
    u8 unk_16D;
    u8 unk_16E;
    u8 unk_16F;
    u8 unk_170;
    u8 unk_171;
    s16 titleCount;
    s16 fadeA;
    s16 fadeB;
    s16 fadeC;
    s16 firstCount;
    s16 secondCount;
    s16 firstDigits[5];
    s16 secondDigits[9];
    s16 firstLength;
    s16 secondLength;
    s16 unk_19E;
    s16 unk_1A0;
    s16 unk_1A2;
    s16 unk_1A4;
    s16 page;
};

struct Texture {
    s8 unk_00[0x14];
    u16 height;
    u16 width;
};

struct Image {
    s32 unk_00;
    Texture *texture;
};

struct Table {
    const char *archive[2];
    const char *early;
    const char *late;
    const char *unk_10[2];
    const char *formats[6];
    const char *common[4];
    const char *first[10];
    const char *second[10];
    const char *unk_90[21];
    const char *titles[12];
};

extern "C" {
void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
void func_02005f1c(void *, s32);
void func_02005f30(void *, s32);
void func_02005f64(void *);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020833ec(void *, s32, s16, const char *, const char *, Archive *);
s32 func_02083870(void *, s32, s16);
void func_020838fc(void *, s32);
void func_02085d40(void *);
Image *func_02086528(void *, s32, s16);
void func_020893b4(Camera *, u8, u8, u8);
void func_020893fc(Camera *, s16, s16, s16, s16);
void func_02089414(Camera *, s16);
void func_0208943c(Camera *, s32, f32, f32, f32);
void func_020894c4(Camera *, f32, f32);
u16 func_02097e6c(void *);
void func_02098870(void *, const char *);
void func_02098cec(void *, s8);
void func_0209a0c8(const char *, ...);
void func_020bc008(Mtx22 *);
void func_020bee3c(volatile void *, const Mtx22 *, s32, s32, s32, s32);
s32 func_020d0504(char *, const char *, ...);
s32 func_020d06f4(const char *);
extern const char data_020df718[];
extern const char data_020df720[];
extern const char data_020df728[];
extern const char data_020df734[];
extern const Table data_020eb300;
extern const char *const data_020eb318[];
extern const char *const data_020eb330[];
extern const char *const data_020eb340[];
extern const char *const data_020eb368[];
extern const char *const data_020eb390[];
extern const char *const data_020eb3e4[];
extern const char data_020eb610[];
extern const char data_020eb61c[];
extern const char data_020eb62c[];
extern u8 data_020fde94[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];
extern u16 data_0211020c[];

s32 func_02017388(Obj *self, Screen *previous) {
    Archive arc;
    Value value;
    char path[0x10];
    Mtx22 mtx;
    char name[0x20];
    s32 kind;
    s16 y;
    s32 j;
    s32 i;
    Image *image;

    func_02005f64(data_020fde94);
    self->page = data_0211020c[0];
    if (previous != 0) {
        value = previous->GetValue(0x6C);
        if (value.type == 1) {
            self->fromSave = value.value.half;
            self->unk_166  = self->fromSave == 0 ? 1 : 0;
            func_0209a0c8(data_020eb610);
        } else {
            self->fromSave = 0;
            func_0209a0c8(data_020eb61c);
        }
        previous->GetValue(0x72);
        if ((s16) func_02097e6c(data_0211020c) == 0) {
            func_020d0504(path, data_020eb62c, data_020eb390[self->page]);
            func_02098870(data_0211020c, path);
        }
    }
    func_020893b4(&self->camera, 0, 0, 0);
    func_020893fc(&self->camera, 0, 0, 0xFF, 0xBF);
    func_0208943c(&self->camera, 0x1E, 1.33507848f, 6.5f, 7.5f);
    func_02089414(&self->camera, 0);
    func_020894c4(&self->camera, 0.1f, 60.0f);
    func_020bc008(&mtx);
    func_020bee3c((volatile void *) 0x04000020, &mtx, 0, 0, 0, 0);
    func_020bee3c((volatile void *) 0x04000030, &mtx, 0, 0, 0, 0);
    func_020bee3c((volatile void *) 0x04001020, &mtx, 0, 0, 0, 0);
    func_020bee3c((volatile void *) 0x04001030, &mtx, 0, 0, 0, 0);
    func_02085d40(data_020fea78);
    func_02005f30(data_020fde94, 0);
    func_02005f1c(data_020fde94, 2);
    func_02005f1c(data_020fde94, 1);
    func_020838fc(data_020fea78, 6);
    func_020838fc(data_020fea78, 7);
    func_02085d40(data_020fea78);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020eb300.archive[0], data_020eb300.archive[1]);
    for (i = 0; i <= 3; i++) {
        func_020833ec(data_020fea78, 6, i, data_020eb330[i], data_020eb330[i], &arc);
    }
    for (i = 4; i < 7; i++) {
        func_020d0504(name, data_020eb318[i - 4], self->page + 1);
        func_020833ec(data_020fea78, 7, i, name, name, &arc);
    }
    kind = (s16) func_02097e6c(data_0211020c);
    if (self->page == 9 && kind == 3) {
        func_020833ec(data_020fea78, 7, 0x14, data_020eb300.titles[4], 0, &arc);
        func_02083870(data_020fea78, 7, 5);
        func_020d0504(name, data_020eb300.formats[1], 5);
        func_020833ec(data_020fea78, 7, 5, name, name, &arc);
    } else {
        func_020833ec(data_020fea78, 7, 0x14, data_020eb300.titles[self->page], 0, &arc);
    }
    func_020833ec(data_020fea78, 7, 0x15, data_020eb300.titles[self->page + 1], 0, &arc);
    if (data_020df728[self->page] == '0') {
        func_020833ec(data_020fea78, 7, 0x16, data_020df720, 0, &arc);
    } else {
        func_020833ec(data_020fea78, 7, 0x16, data_020df718, 0, &arc);
    }
    func_020833ec(data_020fea78, 7, 0x17, data_020df734, 0, &arc);
    if (self->page < 8) {
        func_020833ec(data_020fea78, 7, 0x18, data_020eb300.early, 0, &arc);
    } else {
        func_020833ec(data_020fea78, 7, 0x18, data_020eb300.late, 0, &arc);
    }
    func_01ff98f8(&arc);
    self->firstLength = func_020d06f4(data_020eb340[self->page]);
    for (i = 0; i < self->firstLength; i++) {
        s16 x;
        char c = data_020eb340[self->page][i];

        if (c >= '0' && c <= '9') {
            x = (c - '0') * 16;
        } else {
            x = 0xA0;
        }
        self->firstDigits[i] = x;
    }
    self->secondDigits[0] = 0xB0;
    self->secondLength    = func_020d06f4(data_020eb368[self->page]);
    for (j = 0; j < self->secondLength; j++) {
        char c = data_020eb368[self->page][j];

        if (c >= '0' && c <= '9') {
            y = (c - '0') * 16;
        } else {
            y = 0xA0;
        }
        self->secondDigits[j + 1] = y;
    }
    self->secondDigits[self->secondLength + 1] = 0xF0;
    if (data_020df728[self->page] == '0') {
        self->secondDigits[self->secondLength + 2] = 0xC0;
    } else {
        self->secondDigits[self->secondLength + 2] = 0xE0;
    }
    self->secondDigits[self->secondLength + 3] = 0xD0;
    image                                      = func_02086528(data_020fea78, 7, 6);
    self->unk_19E = self->unk_1A0 = 0;
    if (image != 0) {
        self->unk_19E = image->texture->width;
        self->unk_1A0 = image->texture->height;
    }
    image         = func_02086528(data_020fea78, 7, 4);
    self->unk_1A2 = self->unk_1A4 = 0;
    if (image != 0) {
        self->unk_1A2 = image->texture->width;
        self->unk_1A4 = image->texture->height;
    }
    self->unk_16A     = 0;
    self->unk_16B     = 0;
    self->unk_16D     = 0;
    self->unk_16E     = 0;
    self->unk_16F     = 0;
    self->unk_170     = 0;
    self->unk_171     = 0;
    self->titleCount  = 0;
    self->firstCount  = 0;
    self->secondCount = 0;
    self->timer       = 0;
    func_02081740(data_0210bc88, 0, 0x3F, 2, -16.0f, 1, 0);
    func_02081740(data_0210bc88, 1, 0x3F, 2, -16.0f, 1, 0);
    func_02098cec(data_0211020c, 0);
    func_01ff987c(&arc);
    return 1;
}
}
