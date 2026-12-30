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

struct Menu {
    const char *format4;
    s32 count;
    const char *format2;
    const char *firstFile;
    const char *secondArchive[2];
    const s32 *positions;
    const char *format3;
    const char *firstArchive;
    const char *format6;
    const char *format5;
    const char *unk_2C[5];
    const char *bonusFormat;
    const char *unk_44[64];
    const char *bonusName;
};

extern "C" {
void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
void func_02005fc8(void *, s32);
void func_02005fdc(void *, s32);
void func_02084cc0(void *, s32);
void func_02006010(void *);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_020847b0(void *, s32, s16, const char *, const char *, Archive *);
s32 func_02084c34(void *, s32, s16);
void func_02087104(void *);
Image *func_020878ec(void *, s32, s16);
void func_0208a778(Camera *, u8, u8, u8);
void func_0208a7c0(Camera *, s16, s16, s16, s16);
void func_0208a7d8(Camera *, s16);
void func_0208a800(Camera *, s32, f32, f32, f32);
void func_0208a888(Camera *, f32, f32);
u16 func_02099964(void *);
void func_0209a3ac(void *, const char *);
void func_0209a828(void *, s8);
void func_0209bc04(const char *, ...);
void func_020bddc0(Mtx22 *);
void func_020c0bf4(volatile void *, const Mtx22 *, s32, s32, s32, s32);
s32 func_020d23c0(char *, const char *, ...);
s32 func_020d25b0(const char *);
char *func_020d2694(char *, const char *, u32);
extern Menu data_020edea0;
extern s32 data_02100bbc;
extern const s32 data_020e2010[];
extern const s32 data_020e2034[];
extern const s32 data_020e207c[];
extern const s32 data_020e20a4[];
extern const s32 data_020e20cc[];
extern const char data_020e1fbc[];
extern const char data_020e1fc4[];
extern const char data_020e1fcc[];
extern const char data_020e1fd8[];
extern const char data_020e1fe4[];
extern const char data_020e1ff0[];
extern const char data_020e2000[];
extern const char *const data_020ededc[];
extern const char *const data_020eded4[];
extern const char *const data_020edef4[];
extern const char *const data_020edf04[];
extern const char *const data_020edf2c[];
extern const char *const data_020edf54[];
extern const char *const data_020edfd4[];
extern const char data_020ee264[];
extern const char data_020ee270[];
extern const char data_020ee280[];
extern const char data_020ee284[];
extern const char data_020ee288[];
extern const char data_020ee28c[];
extern const char data_020ee290[];
extern const char data_020ee294[];
extern u8 data_02100e74[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];
extern u16 data_02113694[];

s32 func_02017874(Obj *self, Screen *previous) {
    Archive arc;
    Archive extra;
    Value value;
    char path[0x10];
    Mtx22 mtx;
    char name[0x20];
    char title[0x10];
    char next[0x10];
    s32 kind;
    Archive *pack;
    const char *format;
    s32 late;
    const char *bonus;
    s16 y;
    s32 j;
    s32 i;
    Image *image;

    func_02006010(data_02100e74);
    self->page = data_02113694[0];
    if (previous != 0) {
        value = previous->GetValue(0x6C);
        if (value.type == 1) {
            self->fromSave = value.value.half;
            self->unk_166  = self->fromSave == 0 ? 1 : 0;
            func_0209bc04(data_020ee264);
        } else {
            self->fromSave = 0;
            func_0209bc04(data_020ee270);
        }
        previous->GetValue(0x72);
        if ((s16) func_02099964(data_02113694) == 0) {
            func_020d23c0(path, data_020ee280, data_020edf04[self->page]);
            func_0209a3ac(data_02113694, path);
        }
    }
    func_0208a778(&self->camera, 0, 0, 0);
    func_0208a7c0(&self->camera, 0, 0, 0xFF, 0xBF);
    func_0208a800(&self->camera, 0x1E, 1.33507848f, 6.5f, 7.5f);
    func_0208a7d8(&self->camera, 0);
    func_0208a888(&self->camera, 0.1f, 60.0f);
    func_020bddc0(&mtx);
    func_020c0bf4((volatile void *) 0x04000020, &mtx, 0, 0, 0, 0);
    func_020c0bf4((volatile void *) 0x04000030, &mtx, 0, 0, 0, 0);
    func_020c0bf4((volatile void *) 0x04001020, &mtx, 0, 0, 0, 0);
    func_020c0bf4((volatile void *) 0x04001030, &mtx, 0, 0, 0, 0);
    func_02087104(data_02101a58);
    func_02005fdc(data_02100e74, 0);
    func_02005fc8(data_02100e74, 2);
    func_02005fc8(data_02100e74, 1);
    func_02084cc0(data_02101a58, 6);
    func_02084cc0(data_02101a58, 7);
    func_02087104(data_02101a58);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020edea0.firstArchive, data_020edea0.firstFile);
    for (i = 0; i <= 3; i++) {
        func_020847b0(data_02101a58, 6, i, data_020edef4[i], data_020edef4[i], &arc);
    }
    func_01ff9878(&extra);
    func_01ff9880(&extra, data_020edea0.secondArchive[0], data_020edea0.secondArchive[1]);
    for (i = 4; i < 6; i++) {
        func_020d23c0(name, data_020ededc[i - 4], self->page + 1);
        func_020847b0(data_02101a58, 7, i, name, name, &arc);
    }
    switch (data_02100bbc) {
        case 0:
        case 1:
            break;
        case 6:
            data_020edea0.positions = data_020e2010;
            data_020edea0.count     = 9;
            format                  = data_020edea0.format6;
            break;
        case 2:
            data_020edea0.positions = data_020e207c;
            data_020edea0.count     = 10;
            format                  = data_020edea0.format2;
            break;
        case 3:
            data_020edea0.positions = data_020e2034;
            data_020edea0.count     = 9;
            format                  = data_020edea0.format3;
            break;
        case 4:
            data_020edea0.positions = data_020e20a4;
            data_020edea0.count     = 10;
            format                  = data_020edea0.format4;
            break;
        case 5:
            data_020edea0.positions = data_020e20cc;
            data_020edea0.count     = 10;
            format                  = data_020edea0.format5;
            break;
    }
    func_020d23c0(name, format, self->page + 1);
    func_020847b0(data_02101a58, 7, 6, name, name, &extra);
    late = self->page >= 8;
    switch (data_02100bbc) {
        case 0:
        case 1:
            break;
        case 6:
            func_020d23c0(name, data_020eded4[late], data_020ee284);
            break;
        case 2:
            func_020d23c0(name, data_020eded4[late], data_020ee288);
            break;
        case 3:
            func_020d23c0(name, data_020eded4[late], data_020ee28c);
            break;
        case 4:
            func_020d23c0(name, data_020eded4[late], data_020ee290);
            break;
        case 5:
            func_020d23c0(name, data_020eded4[late], data_020ee294);
            break;
    }
    func_020847b0(data_02101a58, 7, 0x18, name, 0, &extra);
    kind = (s16) func_02099964(data_02113694);
    switch (data_02100bbc) {
        case 5:
            pack  = &extra;
            bonus = data_020e1ff0;
            switch (self->page) {
                case 7:
                    func_020d2694(title, data_020edfd4[self->page], 0x10);
                    func_020d23c0(next, data_020e2000, 0);
                    break;
                case 8:
                    func_020d23c0(title, data_020e2000, 0);
                    func_020d23c0(next, data_020e2000, 2);
                    break;
                case 9:
                    func_020d23c0(title, data_020e2000, 2);
                    func_020d23c0(next, bonus);
                    break;
                default:
                    func_020d2694(title, data_020edfd4[self->page], 0x10);
                    func_020d2694(next, data_020edfd4[self->page + 1], 0x10);
                    break;
            }
            break;
        case 3:
        case 6:
            pack  = &extra;
            bonus = data_020e1fe4;
            func_020d2694(title, data_020edfd4[self->page], 0x10);
            func_020d2694(next, data_020edfd4[self->page + 1], 0x10);
            break;
        default:
            pack  = &arc;
            bonus = data_020edea0.bonusName;
            func_020d2694(title, data_020edfd4[self->page], 0x10);
            func_020d2694(next, data_020edfd4[self->page + 1], 0x10);
            break;
    }
    if (self->page == 9 && kind == 3) {
        func_020847b0(data_02101a58, 7, 0x14, bonus, 0, pack);
        func_02084c34(data_02101a58, 7, 5);
        func_020d23c0(name, data_020edea0.bonusFormat, 5);
        func_020847b0(data_02101a58, 7, 5, name, name, &arc);
    } else {
        func_020847b0(data_02101a58, 7, 0x14, title, 0, pack);
    }
    func_020847b0(data_02101a58, 7, 0x15, next, 0, pack);
    if (pack != &extra) {
        if (data_020e1fcc[self->page] == '0') {
            func_020847b0(data_02101a58, 7, 0x16, data_020e1fc4, 0, pack);
        } else {
            func_020847b0(data_02101a58, 7, 0x16, data_020e1fbc, 0, pack);
        }
    }
    func_020847b0(data_02101a58, 7, 0x17, data_020e1fd8, 0, pack);
    func_01ff98f8(&extra);
    func_01ff98f8(&arc);
    switch (data_02100bbc) {
        case 5:
            self->firstLength = 5;
            break;
        case 3:
        case 6:
            if (self->page >= 8) {
                self->firstLength = 4;
            } else {
                self->firstLength = 5;
            }
            break;
        default:
            self->firstLength = func_020d25b0(data_020edf2c[self->page]);
            break;
    }
    for (i = 0; i < self->firstLength; i++) {
        s16 x;
        char c = data_020edf2c[self->page][i];

        if (c >= '0' && c <= '9') {
            x = (c - '0') * 16;
        } else {
            x = 0xA0;
        }
        self->firstDigits[i] = x;
    }
    self->secondDigits[0] = 0xB0;
    switch (data_02100bbc) {
        case 5:
            self->secondLength = 5;
            break;
        case 3:
        case 6:
            if (self->page >= 7) {
                self->secondLength = 4;
            } else {
                self->secondLength = 5;
            }
            break;
        default:
            self->secondLength = func_020d25b0(data_020edf54[self->page]);
            break;
    }
    for (j = 0; j < self->secondLength; j++) {
        char c = data_020edf54[self->page][j];

        if (c >= '0' && c <= '9') {
            y = (c - '0') * 16;
        } else {
            y = 0xA0;
        }
        self->secondDigits[j + 1] = y;
    }
    self->secondDigits[self->secondLength + 1] = 0xF0;
    if (data_020e1fcc[self->page] == '0') {
        self->secondDigits[self->secondLength + 2] = 0xC0;
    } else {
        self->secondDigits[self->secondLength + 2] = 0xE0;
    }
    self->secondDigits[self->secondLength + 3] = 0xD0;
    image                                      = func_020878ec(data_02101a58, 7, 6);
    self->unk_19E = self->unk_1A0 = 0;
    if (image != 0) {
        self->unk_19E = image->texture->width;
        self->unk_1A0 = image->texture->height;
    }
    image         = func_020878ec(data_02101a58, 7, 4);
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
    func_02082b04(data_0210f110, 0, 0x3F, 2, -16.0f, 1, 0);
    func_02082b04(data_0210f110, 1, 0x3F, 2, -16.0f, 1, 0);
    func_0209a828(data_02113694, 0);
    func_01ff987c(&extra);
    func_01ff987c(&arc);
    return 1;
}
}
