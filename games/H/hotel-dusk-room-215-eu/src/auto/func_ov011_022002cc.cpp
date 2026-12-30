#include "m2c.h"

struct Prop {
    struct {
        s32 type;
        s32 unk_04;
    } h;
    s32 value;
};

class Node {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual Prop Get(s32 id);
};

extern "C" {
typedef struct {
    u8 unk_00[0x110];
} Buffer;

typedef struct {
    s32 unk_00[8];
} Part;

typedef struct {
    u8 pad_000[0xC];
    u8 unk_00C[0x2EF];
    u8 unk_2FB;
    u8 pad_2FC[0x634];
    Part unk_930;
    Part unk_950;
    Part unk_970;
    u8 pad_990[0x184];
    u32 seed;
    u32 mul;
    u32 add;
    u8 pad_B20[0x130];
    s32 script;
    u8 ownsScript;
    u8 pad_C55;
    s16 unk_C56;
    s16 unk_C58;
    s16 unk_C5A;
} Obj;

typedef struct {
    u8 pad_00[0x20];
    char *text;
    u8 pad_24[0x54];
    char *formats[3];
} Config;

extern u8 data_02100e74[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];
s32 func_01ff9878(Buffer *);
s32 func_0208ccf4(Part *, void *, s32, Buffer *);
s32 func_01ff98f8(Buffer *);
s32 func_020d23c0(char *, const void *, ...);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff987c(Buffer *);
s32 func_020079d8(void *);
s32 func_02027280(void *);
s32 func_02027334(void *, s32, s32, s32, s32);
s32 func_02027c78(void *, s32);
s32 func_02027d70(void *, Node *);
s32 func_02027ea8(void *, s32);
s32 func_02027f04(void *, s16);
s32 func_02028178(void *, s32, s32);
s32 func_02065b1c(Obj *);
s32 func_02087170(void *);
s32 func_020847b0(void *, s32, s16, void *, void *, Buffer *);
s32 func_02084d10(void *, s32, s16, s32, s32);
void func_02006010(void *);
u32 func_020c4f40(void);
s32 func_02004f44(s32);
s32 func_0202912c(s32);
s32 func_020291fc(s32, s32, s32, s32, s32);
s32 func_02065a08(Obj *, s32, s32);
s32 func_02065a58(Obj *, char *);
s32 func_ov011_02200218(Obj *);
s32 func_ov011_02202948(Obj *);
s32 func_ov011_0220301c(Obj *);
extern Config data_ov011_02208460;
extern u8 data_ov011_0220866c[];
extern u8 data_ov011_02208684[];
extern u8 data_ov011_0220869c[];
extern u8 data_ov011_022086ac[];
extern u8 data_ov011_022086b8[];
extern u8 data_ov011_022086c4[];
extern u8 data_ov011_022086cc[];
extern u8 data_ov011_022086dc[];
extern u8 data_ov011_022086e8[];
extern u8 data_ov011_022086f8[];
extern u8 data_ov011_02208708[];
extern u8 data_ov011_02208718[];
extern u8 data_ov011_02208728[];
extern u8 data_ov011_02208738[];
extern u8 data_ov011_02208744[];
extern u8 data_ov011_02208750[];
extern u8 data_ov011_02208758[];
extern u8 data_ov011_02208768[];
extern u8 data_ov011_02208770[];
extern u8 data_ov011_0220877c[];
extern u8 data_ov011_02208204[];
extern u8 data_ov011_02208780[];
extern u8 data_02100bbc[];
extern u8 data_ov011_02208784[];
extern u8 data_ov011_022081f4[];
extern u8 data_ov011_022081fc[];
extern u8 data_ov011_02208200[];
extern u8 data_ov011_022081f0[];
extern u8 data_ov011_022081f8[];
extern u8 data_ov011_02208788[];
extern u8 data_ov011_02208794[];
extern u8 data_ov011_0220879c[];
extern u8 data_ov011_022087ac[];
extern u8 data_ov011_022087bc[];

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov011_022002cc(Obj *self, Node *node) {
    Buffer file;
    Buffer images;
    Prop prop;
    char path1[0x40];
    char path2[0x40];
    char path3[0x40];

    self->unk_C58    = 0;
    self->unk_C56    = 0;
    self->unk_C5A    = 0;
    self->ownsScript = 0;
    if (node != NULL) {
        prop = node->Get(0x15);
        if (prop.h.type == 10) {
            self->script = prop.value;
        } else {
            s32 script = func_02004f44(0x2DC);

            if (script != 0) {
                script = func_0202912c(script);
            }
            self->script = script;
            func_020291fc(self->script, 0, 0, 0, 1);
            self->ownsScript = 1;
        }
    }
    func_02027d70(self->unk_00C, node);
    func_02027ea8(self->unk_00C, 0x2C);
    func_02027f04(self->unk_00C, 2);
    func_ov011_02200218(self);
    func_020079d8(data_02100ee8);
    SetVisiblePlaneSub(0x18);
    func_02065b1c(self);
    func_02065a08(self, 4, 1);
    func_02065a58(self, data_ov011_02208460.text);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov011_0220866c, data_ov011_02208684);
    func_020847b0(data_02101a58, 6, 0xA, data_ov011_0220869c, data_ov011_022086ac, &file);
    func_02084d10(data_02101a58, 6, 0xA, -1, -1);
    func_020847b0(data_02101a58, 6, 0xB, data_ov011_022086b8, data_ov011_022086c4, &file);
    func_02084d10(data_02101a58, 6, 0xB, -1, -1);
    func_02006010(data_02100e74);
    func_020847b0(data_02101a58, 6, 0xC, data_ov011_022086cc, data_ov011_022086dc, &file);
    func_02084d10(data_02101a58, 6, 0xC, -1, -1);
    func_020847b0(data_02101a58, 6, 0xD, data_ov011_022086e8, data_ov011_022086f8, &file);
    func_02084d10(data_02101a58, 6, 0xD, -1, -1);
    func_020847b0(data_02101a58, 6, 0xE, data_ov011_02208708, data_ov011_02208718, &file);
    func_02084d10(data_02101a58, 6, 0xE, -1, -1);
    func_020847b0(data_02101a58, 6, 0xF, data_ov011_02208728, data_ov011_02208738, &file);
    func_02084d10(data_02101a58, 6, 0xF, -1, -1);
    func_020847b0(data_02101a58, 6, 0x10, data_ov011_02208744, data_ov011_02208750, &file);
    func_02084d10(data_02101a58, 6, 0x10, -1, -1);
    func_020847b0(data_02101a58, 6, 0x11, data_ov011_02208758, data_ov011_02208768, &file);
    func_02084d10(data_02101a58, 6, 0x11, -1, -1);
    func_020847b0(data_02101a58, 6, 0x12, data_ov011_02208770, data_ov011_0220877c, &file);
    func_02084d10(data_02101a58, 6, 0x12, -1, -1);
    func_020d23c0(path1, data_ov011_02208204, data_ov011_02208780);
    func_020d23c0(path2, data_ov011_02208204, data_ov011_02208784);
    func_01ff9878(&images);
    func_01ff9880(&images, path1, path2);
    switch (*(s32 *) data_02100bbc) {
        case 6:
            func_020d23c0(path1, data_ov011_02208460.formats[0], data_ov011_022081f4);
            func_020d23c0(path2, data_ov011_02208460.formats[1], data_ov011_022081f4);
            func_020d23c0(path3, data_ov011_02208460.formats[2], data_ov011_022081f4);
            break;
        case 2:
            func_020d23c0(path1, data_ov011_02208460.formats[0], data_ov011_022081fc);
            func_020d23c0(path2, data_ov011_02208460.formats[1], data_ov011_022081fc);
            func_020d23c0(path3, data_ov011_02208460.formats[2], data_ov011_022081fc);
            break;
        case 3:
            func_020d23c0(path1, data_ov011_02208460.formats[0], data_ov011_02208200);
            func_020d23c0(path2, data_ov011_02208460.formats[1], data_ov011_02208200);
            func_020d23c0(path3, data_ov011_02208460.formats[2], data_ov011_02208200);
            break;
        case 4:
            func_020d23c0(path1, data_ov011_02208460.formats[0], data_ov011_022081f8);
            func_020d23c0(path2, data_ov011_02208460.formats[1], data_ov011_022081f8);
            func_020d23c0(path3, data_ov011_02208460.formats[2], data_ov011_022081f8);
            break;
        case 5:
            func_020d23c0(path1, data_ov011_02208460.formats[0], data_ov011_022081f0);
            func_020d23c0(path2, data_ov011_02208460.formats[1], data_ov011_022081f0);
            func_020d23c0(path3, data_ov011_02208460.formats[2], data_ov011_022081f0);
            break;
    }
    func_020847b0(data_02101a58, 6, 0x13, path1, 0, &images);
    func_02084d10(data_02101a58, 6, 0x13, -1, -1);
    func_020847b0(data_02101a58, 6, 0x14, path2, 0, &images);
    func_02084d10(data_02101a58, 6, 0x14, -1, -1);
    func_020847b0(data_02101a58, 6, 0x15, path3, 0, &images);
    func_02084d10(data_02101a58, 6, 0x15, -1, -1);
    func_01ff98f8(&images);
    func_020847b0(data_02101a58, 6, 0x16, data_ov011_02208788, data_ov011_02208794, &file);
    func_02084d10(data_02101a58, 6, 0x16, -1, -1);
    func_02006010(data_02100e74);
    func_01ff987c(&images);
    func_0208ccf4(&self->unk_930, data_ov011_0220879c, 6, &file);
    func_0208ccf4(&self->unk_950, data_ov011_022087ac, 6, &file);
    func_0208ccf4(&self->unk_970, data_ov011_022087bc, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_02087170(data_02101a58);
    func_02027280(self->unk_00C);
    func_02027334(self->unk_00C, 0x27, 0, 0, -1);
    func_02027c78(self->unk_00C, 0x3C);
    self->unk_2FB = 0;
    func_02028178(self->unk_00C, 0x64, 0xFFFF);
    func_ov011_0220301c(self);
    func_ov011_02202948(self);
    self->seed = func_020c4f40();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    return 1;
}
}
