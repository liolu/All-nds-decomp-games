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
void func_02005f34(void *, s32);
void func_02005f48(void *, s32);
void func_02005f7c(void *);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082f9c(void *, s32, s16, const char *, const char *, Archive *);
s32 func_02083420(void *, s32, s16);
void func_020834ac(void *, s32);
void func_020858f0(void *);
Image *func_020860d8(void *, s32, s16);
void func_02088f64(Camera *, u8, u8, u8);
void func_02088fac(Camera *, s16, s16, s16, s16);
void func_02088fc4(Camera *, s16);
void func_02088fec(Camera *, s32, f32, f32, f32);
void func_02089074(Camera *, f32, f32);
u16 func_02097e64(void *);
void func_02098868(void *, const char *);
void func_02098ce4(void *, s8);
void func_0209a0c0(const char *, ...);
void func_020bbd1c(Mtx22 *);
void func_020beb50(volatile void *, const Mtx22 *, s32, s32, s32, s32);
s32 func_020d0218(char *, const char *, ...);
s32 func_020d0408(const char *);
extern const char data_020df384[];
extern const char data_020df38c[];
extern const char data_020df394[];
extern const char data_020df3a0[];
extern const Table data_020eb0f0;
extern const char *const data_020eb108[];
extern const char *const data_020eb120[];
extern const char *const data_020eb130[];
extern const char *const data_020eb158[];
extern const char *const data_020eb180[];
extern const char *const data_020eb1d4[];
extern const char data_020eb400[];
extern const char data_020eb40c[];
extern const char data_020eb41c[];
extern u8 data_020fd994[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern u16 data_0211018c[];

s32 func_02017278(Obj *self, Screen *previous) {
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

    func_02005f7c(data_020fd994);
    self->page = data_0211018c[0];
    if (previous != 0) {
        value = previous->GetValue(0x6C);
        if (value.type == 1) {
            self->fromSave = value.value.half;
            self->unk_166  = self->fromSave == 0 ? 1 : 0;
            func_0209a0c0(data_020eb400);
        } else {
            self->fromSave = 0;
            func_0209a0c0(data_020eb40c);
        }
        previous->GetValue(0x72);
        if ((s16) func_02097e64(data_0211018c) == 0) {
            func_020d0218(path, data_020eb41c, data_020eb180[self->page]);
            func_02098868(data_0211018c, path);
        }
    }
    func_02088f64(&self->camera, 0, 0, 0);
    func_02088fac(&self->camera, 0, 0, 0xFF, 0xBF);
    func_02088fec(&self->camera, 0x1E, 1.33507848f, 6.5f, 7.5f);
    func_02088fc4(&self->camera, 0);
    func_02089074(&self->camera, 0.1f, 60.0f);
    func_020bbd1c(&mtx);
    func_020beb50((volatile void *) 0x04000020, &mtx, 0, 0, 0, 0);
    func_020beb50((volatile void *) 0x04000030, &mtx, 0, 0, 0, 0);
    func_020beb50((volatile void *) 0x04001020, &mtx, 0, 0, 0, 0);
    func_020beb50((volatile void *) 0x04001030, &mtx, 0, 0, 0, 0);
    func_020858f0(data_020fe578);
    func_02005f48(data_020fd994, 0);
    func_02005f34(data_020fd994, 2);
    func_02005f34(data_020fd994, 1);
    func_020834ac(data_020fe578, 6);
    func_020834ac(data_020fe578, 7);
    func_020858f0(data_020fe578);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020eb0f0.archive[0], data_020eb0f0.archive[1]);
    for (i = 0; i <= 3; i++) {
        func_02082f9c(data_020fe578, 6, i, data_020eb120[i], data_020eb120[i], &arc);
    }
    for (i = 4; i < 7; i++) {
        func_020d0218(name, data_020eb108[i - 4], self->page + 1);
        func_02082f9c(data_020fe578, 7, i, name, name, &arc);
    }
    kind = (s16) func_02097e64(data_0211018c);
    if (self->page == 9 && kind == 3) {
        func_02082f9c(data_020fe578, 7, 0x14, data_020eb0f0.titles[4], 0, &arc);
        func_02083420(data_020fe578, 7, 5);
        func_020d0218(name, data_020eb0f0.formats[1], 5);
        func_02082f9c(data_020fe578, 7, 5, name, name, &arc);
    } else {
        func_02082f9c(data_020fe578, 7, 0x14, data_020eb0f0.titles[self->page], 0, &arc);
    }
    func_02082f9c(data_020fe578, 7, 0x15, data_020eb0f0.titles[self->page + 1], 0, &arc);
    if (data_020df394[self->page] == '0') {
        func_02082f9c(data_020fe578, 7, 0x16, data_020df38c, 0, &arc);
    } else {
        func_02082f9c(data_020fe578, 7, 0x16, data_020df384, 0, &arc);
    }
    func_02082f9c(data_020fe578, 7, 0x17, data_020df3a0, 0, &arc);
    if (self->page < 8) {
        func_02082f9c(data_020fe578, 7, 0x18, data_020eb0f0.early, 0, &arc);
    } else {
        func_02082f9c(data_020fe578, 7, 0x18, data_020eb0f0.late, 0, &arc);
    }
    func_01ff98f8(&arc);
    self->firstLength = func_020d0408(data_020eb130[self->page]);
    for (i = 0; i < self->firstLength; i++) {
        s16 x;
        char c = data_020eb130[self->page][i];

        if (c >= '0' && c <= '9') {
            x = (c - '0') * 16;
        } else {
            x = 0xA0;
        }
        self->firstDigits[i] = x;
    }
    self->secondDigits[0] = 0xB0;
    self->secondLength    = func_020d0408(data_020eb158[self->page]);
    for (j = 0; j < self->secondLength; j++) {
        char c = data_020eb158[self->page][j];

        if (c >= '0' && c <= '9') {
            y = (c - '0') * 16;
        } else {
            y = 0xA0;
        }
        self->secondDigits[j + 1] = y;
    }
    self->secondDigits[self->secondLength + 1] = 0xF0;
    if (data_020df394[self->page] == '0') {
        self->secondDigits[self->secondLength + 2] = 0xC0;
    } else {
        self->secondDigits[self->secondLength + 2] = 0xE0;
    }
    self->secondDigits[self->secondLength + 3] = 0xD0;
    image                                      = func_020860d8(data_020fe578, 7, 6);
    self->unk_19E = self->unk_1A0 = 0;
    if (image != 0) {
        self->unk_19E = image->texture->width;
        self->unk_1A0 = image->texture->height;
    }
    image         = func_020860d8(data_020fe578, 7, 4);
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
    func_020812f0(data_0210bc08, 0, 0x3F, 2, -16.0f, 1, 0);
    func_020812f0(data_0210bc08, 1, 0x3F, 2, -16.0f, 1, 0);
    func_02098ce4(data_0211018c, 0);
    func_01ff987c(&arc);
    return 1;
}
}
