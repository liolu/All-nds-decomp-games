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
    u8 pad_4C[0x8];
    void *images[4];
} Config;

extern u8 data_020fddd4[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];
s32 func_01ff9878(Buffer *);
s32 func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
s32 func_0200791c(void *);
s32 func_02026c24(void *);
s32 func_02026cd8(void *, s32, s32, s32, s32);
s32 func_02027654(void *, s32);
s32 func_0202774c(void *, Node *);
s32 func_02027884(void *, s32);
s32 func_020278e0(void *, s16);
s32 func_02027b54(void *, s32, s32);
s32 func_020657f4(Obj *);
s32 func_0208667c(void *);
s32 func_02083cbc(void *, s32, s16, void *, void *, Buffer *);
s32 func_0208421c(void *, s32, s16, s32, s32);
s32 func_0208cd48(Part *, void *, s32, Buffer *);
u32 func_020c2cdc(void);
s32 func_02004e88(s32);
s32 func_02005f54(void *);
s32 func_02028b08(s32);
s32 func_02028bd8(s32, s32, s32, s32, s32);
s32 func_020656e0(Obj *, s32, s32);
s32 func_02065730(Obj *, char *);
s32 func_ov011_021fd7c4(Obj *);
s32 func_ov011_021ffd44(Obj *);
s32 func_ov011_02200418(Obj *);
extern Config data_ov011_02205820;
extern u8 data_ov011_022059c8[];
extern u8 data_ov011_022059e0[];
extern u8 data_ov011_022059f8[];
extern u8 data_ov011_02205a08[];
extern u8 data_ov011_02205a14[];
extern u8 data_ov011_02205a20[];
extern u8 data_ov011_02205a28[];
extern u8 data_ov011_02205a38[];
extern u8 data_ov011_02205a44[];
extern u8 data_ov011_02205a54[];
extern u8 data_ov011_02205a64[];
extern u8 data_ov011_02205a74[];
extern u8 data_ov011_02205a84[];
extern u8 data_ov011_02205a94[];
extern u8 data_ov011_02205aa0[];
extern u8 data_ov011_02205aac[];
extern u8 data_ov011_02205ab4[];
extern u8 data_ov011_02205ac4[];
extern u8 data_ov011_02205acc[];
extern u8 data_ov011_02205ad8[];
extern u8 data_ov011_02205adc[];
extern u8 data_ov011_02205ae4[];
extern u8 data_ov011_02205aec[];
extern u8 data_ov011_02205af8[];
extern u8 data_ov011_02205b00[];
extern u8 data_ov011_02205b10[];
extern u8 data_ov011_02205b20[];

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov011_021fd878(Obj *self, Node *node) {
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
            s32 script = func_02004e88(0x2DC);

            if (script != 0) {
                script = func_02028b08(script);
            }
            self->script = script;
            func_02028bd8(self->script, 0, 0, 0, 1);
            self->ownsScript = 1;
        }
    }
    func_0202774c(self->unk_00C, node);
    func_02027884(self->unk_00C, 0x2C);
    func_020278e0(self->unk_00C, 2);
    func_ov011_021fd7c4(self);
    func_0200791c(data_020fde48);
    SetVisiblePlaneSub(0x18);
    func_020657f4(self);
    func_020656e0(self, 4, 1);
    func_02065730(self, data_ov011_02205820.text);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov011_022059c8, data_ov011_022059e0);
    func_02083cbc(data_020fe9bc, 6, 0xA, data_ov011_022059f8, data_ov011_02205a08, &file);
    func_0208421c(data_020fe9bc, 6, 0xA, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0xB, data_ov011_02205a14, data_ov011_02205a20, &file);
    func_0208421c(data_020fe9bc, 6, 0xB, -1, -1);
    func_02005f54(data_020fddd4);
    func_02083cbc(data_020fe9bc, 6, 0xC, data_ov011_02205a28, data_ov011_02205a38, &file);
    func_0208421c(data_020fe9bc, 6, 0xC, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0xD, data_ov011_02205a44, data_ov011_02205a54, &file);
    func_0208421c(data_020fe9bc, 6, 0xD, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0xE, data_ov011_02205a64, data_ov011_02205a74, &file);
    func_0208421c(data_020fe9bc, 6, 0xE, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0xF, data_ov011_02205a84, data_ov011_02205a94, &file);
    func_0208421c(data_020fe9bc, 6, 0xF, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x10, data_ov011_02205aa0, data_ov011_02205aac, &file);
    func_0208421c(data_020fe9bc, 6, 0x10, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x11, data_ov011_02205ab4, data_ov011_02205ac4, &file);
    func_0208421c(data_020fe9bc, 6, 0x11, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x12, data_ov011_02205acc, data_ov011_02205ad8, &file);
    func_0208421c(data_020fe9bc, 6, 0x12, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x13, data_ov011_02205820.images[0], data_ov011_02205ad8, &file);
    func_0208421c(data_020fe9bc, 6, 0x13, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x14, data_ov011_02205820.images[1], data_ov011_02205adc, &file);
    func_0208421c(data_020fe9bc, 6, 0x14, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x15, data_ov011_02205820.images[2], data_ov011_02205ae4, &file);
    func_0208421c(data_020fe9bc, 6, 0x15, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x16, data_ov011_02205aec, data_ov011_02205af8, &file);
    func_0208421c(data_020fe9bc, 6, 0x16, -1, -1);
    func_02005f54(data_020fddd4);
    func_0208cd48(&self->unk_930, data_ov011_02205b00, 6, &file);
    func_0208cd48(&self->unk_950, data_ov011_02205b10, 6, &file);
    func_0208cd48(&self->unk_970, data_ov011_02205b20, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_0208667c(data_020fe9bc);
    func_02026c24(self->unk_00C);
    func_02026cd8(self->unk_00C, 0x27, 0, 0, -1);
    func_02027654(self->unk_00C, 0x3C);
    self->unk_2FB = 0;
    func_02027b54(self->unk_00C, 0x64, 0xFFFF);
    func_ov011_02200418(self);
    func_ov011_021ffd44(self);
    self->seed = func_020c2cdc();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    return 1;
}
}
