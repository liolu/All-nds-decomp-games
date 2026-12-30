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
    u8 pad_00[0x48];
    char *text;
    u8 pad_4C[0x38];
    void *images[4];
} Config;

extern u8 data_020fde94[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];
s32 func_01ff9878(Buffer *);
s32 func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
s32 func_0200792c(void *);
s32 func_0202635c(void *);
s32 func_02026410(void *, s32, s32, s32);
s32 func_02026cbc(void *, s32);
s32 func_02026db4(void *, Node *);
s32 func_02026eec(void *, s32);
s32 func_02026f48(void *, s16);
s32 func_020271bc(void *, s32, s32);
s32 func_020650e0(Obj *);
s32 func_02085dac(void *);
s32 func_020833ec(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208394c(void *, s32, s16, s32, s32);
s32 func_0208b5ac(Part *, void *, s32, Buffer *);
u32 func_020c3100(void);
s32 func_02004e98(s32);
s32 func_02005f64(void *);
s32 func_02028170(s32);
s32 func_02028240(s32, s32, s32, s32, s32);
s32 func_02064fcc(Obj *, s32, s32);
s32 func_0206501c(Obj *, char *);
s32 func_ov011_021fcd58(Obj *);
s32 func_ov011_021ff2c0(Obj *);
s32 func_ov011_021ff994(Obj *);
extern Config data_ov011_02204dc0;
extern u8 data_ov011_02204fcc[];
extern u8 data_ov011_02204fe4[];
extern u8 data_ov011_02204ffc[];
extern u8 data_ov011_0220500c[];
extern u8 data_ov011_02205018[];
extern u8 data_ov011_02205024[];
extern u8 data_ov011_0220502c[];
extern u8 data_ov011_0220503c[];
extern u8 data_ov011_02205048[];
extern u8 data_ov011_02205058[];
extern u8 data_ov011_02205068[];
extern u8 data_ov011_02205078[];
extern u8 data_ov011_02205088[];
extern u8 data_ov011_02205098[];
extern u8 data_ov011_022050a4[];
extern u8 data_ov011_022050b0[];
extern u8 data_ov011_022050b8[];
extern u8 data_ov011_022050c8[];
extern u8 data_ov011_022050d0[];
extern u8 data_ov011_022050dc[];
extern u8 data_ov011_022050e0[];
extern u8 data_ov011_022050e8[];
extern u8 data_ov011_022050f0[];
extern u8 data_ov011_022050fc[];
extern u8 data_ov011_02205104[];
extern u8 data_ov011_02205114[];
extern u8 data_ov011_02205124[];

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov011_021fce0c(Obj *self, Node *node) {
    Buffer file;

    self->unk_C58    = 0;
    self->unk_C56    = 0;
    self->unk_C5A    = 0;
    self->ownsScript = 0;
    if (node != NULL) {
        Prop prop;

        prop = node->Get(0x15);
        if (prop.h.type == 10) {
            self->script = prop.value;
        } else {
            s32 script = func_02004e98(0x2DC);

            if (script != 0) {
                script = func_02028170(script);
            }
            self->script = script;
            func_02028240(self->script, 0, 0, 0, 1);
            self->ownsScript = 1;
        }
    }
    func_02026db4(self->unk_00C, node);
    func_02026eec(self->unk_00C, 0x2C);
    func_02026f48(self->unk_00C, 2);
    func_ov011_021fcd58(self);
    func_0200792c(data_020fdf08);
    SetVisiblePlaneSub(0x18);
    func_020650e0(self);
    func_02064fcc(self, 4, 1);
    func_0206501c(self, data_ov011_02204dc0.text);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov011_02204fcc, data_ov011_02204fe4);
    func_020833ec(data_020fea78, 6, 0xA, data_ov011_02204ffc, data_ov011_0220500c, &file);
    func_0208394c(data_020fea78, 6, 0xA, -1, -1);
    func_020833ec(data_020fea78, 6, 0xB, data_ov011_02205018, data_ov011_02205024, &file);
    func_0208394c(data_020fea78, 6, 0xB, -1, -1);
    func_02005f64(data_020fde94);
    func_020833ec(data_020fea78, 6, 0xC, data_ov011_0220502c, data_ov011_0220503c, &file);
    func_0208394c(data_020fea78, 6, 0xC, -1, -1);
    func_020833ec(data_020fea78, 6, 0xD, data_ov011_02205048, data_ov011_02205058, &file);
    func_0208394c(data_020fea78, 6, 0xD, -1, -1);
    func_020833ec(data_020fea78, 6, 0xE, data_ov011_02205068, data_ov011_02205078, &file);
    func_0208394c(data_020fea78, 6, 0xE, -1, -1);
    func_020833ec(data_020fea78, 6, 0xF, data_ov011_02205088, data_ov011_02205098, &file);
    func_0208394c(data_020fea78, 6, 0xF, -1, -1);
    func_020833ec(data_020fea78, 6, 0x10, data_ov011_022050a4, data_ov011_022050b0, &file);
    func_0208394c(data_020fea78, 6, 0x10, -1, -1);
    func_020833ec(data_020fea78, 6, 0x11, data_ov011_022050b8, data_ov011_022050c8, &file);
    func_0208394c(data_020fea78, 6, 0x11, -1, -1);
    func_020833ec(data_020fea78, 6, 0x12, data_ov011_022050d0, data_ov011_022050dc, &file);
    func_0208394c(data_020fea78, 6, 0x12, -1, -1);
    func_020833ec(data_020fea78, 6, 0x13, data_ov011_02204dc0.images[0], data_ov011_022050dc, &file);
    func_0208394c(data_020fea78, 6, 0x13, -1, -1);
    func_020833ec(data_020fea78, 6, 0x14, data_ov011_02204dc0.images[1], data_ov011_022050e0, &file);
    func_0208394c(data_020fea78, 6, 0x14, -1, -1);
    func_020833ec(data_020fea78, 6, 0x15, data_ov011_02204dc0.images[2], data_ov011_022050e8, &file);
    func_0208394c(data_020fea78, 6, 0x15, -1, -1);
    func_020833ec(data_020fea78, 6, 0x16, data_ov011_022050f0, data_ov011_022050fc, &file);
    func_0208394c(data_020fea78, 6, 0x16, -1, -1);
    func_02005f64(data_020fde94);
    func_0208b5ac(&self->unk_930, data_ov011_02205104, 6, &file);
    func_0208b5ac(&self->unk_950, data_ov011_02205114, 6, &file);
    func_0208b5ac(&self->unk_970, data_ov011_02205124, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_02085dac(data_020fea78);
    func_0202635c(self->unk_00C);
    func_02026410(self->unk_00C, 0x27, 0, 0);
    func_02026cbc(self->unk_00C, 0x3C);
    self->unk_2FB = 0;
    func_020271bc(self->unk_00C, 0x64, 0xFFFF);
    func_ov011_021ff994(self);
    func_ov011_021ff2c0(self);
    self->seed = func_020c3100();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    return 1;
}
}
