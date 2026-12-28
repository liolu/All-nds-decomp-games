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

extern u8 data_020fd994[];
extern u8 data_020fda08[];
extern u8 data_020fe578[];
s32 func_01ff9878(Buffer *);
s32 func_01ff987c(Buffer *);
s32 func_01ff9880(Buffer *, void *, void *);
s32 func_01ff98f8(Buffer *);
s32 func_02007944(void *);
s32 func_0202627c(void *);
s32 func_02026330(void *, s32, s32, s32);
s32 func_02026bdc(void *, s32);
s32 func_02026cd4(void *, Node *);
s32 func_02026e0c(void *, s32);
s32 func_02026e68(void *, s16);
s32 func_020270dc(void *, s32, s32);
s32 func_02064c2c(Obj *);
s32 func_0208595c(void *);
s32 func_02082f9c(void *, s32, s16, void *, void *, Buffer *);
s32 func_020834fc(void *, s32, s16, s32, s32);
s32 func_0208b4e0(Part *, void *, s32, Buffer *);
u32 func_020c2e14(void);
s32 func_02004eb0(s32);
s32 func_02005f7c(void *);
s32 func_02028090(s32);
s32 func_02028160(s32, s32, s32, s32, s32);
s32 func_02064b18(Obj *, s32, s32);
s32 func_02064b68(Obj *, char *);
s32 func_ov011_021fccd8(Obj *);
s32 func_ov011_021ff240(Obj *);
s32 func_ov011_021ff914(Obj *);
extern Config data_ov011_02204d40;
extern u8 data_ov011_02204f44[];
extern u8 data_ov011_02204f5c[];
extern u8 data_ov011_02204f74[];
extern u8 data_ov011_02204f84[];
extern u8 data_ov011_02204f90[];
extern u8 data_ov011_02204f9c[];
extern u8 data_ov011_02204fa4[];
extern u8 data_ov011_02204fb4[];
extern u8 data_ov011_02204fc0[];
extern u8 data_ov011_02204fd0[];
extern u8 data_ov011_02204fe0[];
extern u8 data_ov011_02204ff0[];
extern u8 data_ov011_02205000[];
extern u8 data_ov011_02205010[];
extern u8 data_ov011_0220501c[];
extern u8 data_ov011_02205028[];
extern u8 data_ov011_02205030[];
extern u8 data_ov011_02205040[];
extern u8 data_ov011_02205048[];
extern u8 data_ov011_02205054[];
extern u8 data_ov011_02205058[];
extern u8 data_ov011_02205060[];
extern u8 data_ov011_02205068[];
extern u8 data_ov011_02205074[];
extern u8 data_ov011_0220507c[];
extern u8 data_ov011_0220508c[];
extern u8 data_ov011_0220509c[];

static inline void SetVisiblePlane(s32 plane) {
    *(volatile u32 *) 0x04000000 = (*(volatile u32 *) 0x04000000 & ~0x1F00) | (plane << 8);
}

static inline void SetVisiblePlaneSub(s32 plane) {
    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | (plane << 8);
}

s32 func_ov011_021fcd8c(Obj *self, Node *node) {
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
            s32 script = func_02004eb0(0x2DC);

            if (script != 0) {
                script = func_02028090(script);
            }
            self->script = script;
            func_02028160(self->script, 0, 0, 0, 1);
            self->ownsScript = 1;
        }
    }
    func_02026cd4(self->unk_00C, node);
    func_02026e0c(self->unk_00C, 0x2C);
    func_02026e68(self->unk_00C, 2);
    func_ov011_021fccd8(self);
    func_02007944(data_020fda08);
    SetVisiblePlaneSub(0x18);
    func_02064c2c(self);
    func_02064b18(self, 4, 1);
    func_02064b68(self, data_ov011_02204d40.text);
    SetVisiblePlane(0);
    SetVisiblePlaneSub(0x18);
    func_01ff9878(&file);
    func_01ff9880(&file, data_ov011_02204f44, data_ov011_02204f5c);
    func_02082f9c(data_020fe578, 6, 0xA, data_ov011_02204f74, data_ov011_02204f84, &file);
    func_020834fc(data_020fe578, 6, 0xA, -1, -1);
    func_02082f9c(data_020fe578, 6, 0xB, data_ov011_02204f90, data_ov011_02204f9c, &file);
    func_020834fc(data_020fe578, 6, 0xB, -1, -1);
    func_02005f7c(data_020fd994);
    func_02082f9c(data_020fe578, 6, 0xC, data_ov011_02204fa4, data_ov011_02204fb4, &file);
    func_020834fc(data_020fe578, 6, 0xC, -1, -1);
    func_02082f9c(data_020fe578, 6, 0xD, data_ov011_02204fc0, data_ov011_02204fd0, &file);
    func_020834fc(data_020fe578, 6, 0xD, -1, -1);
    func_02082f9c(data_020fe578, 6, 0xE, data_ov011_02204fe0, data_ov011_02204ff0, &file);
    func_020834fc(data_020fe578, 6, 0xE, -1, -1);
    func_02082f9c(data_020fe578, 6, 0xF, data_ov011_02205000, data_ov011_02205010, &file);
    func_020834fc(data_020fe578, 6, 0xF, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x10, data_ov011_0220501c, data_ov011_02205028, &file);
    func_020834fc(data_020fe578, 6, 0x10, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x11, data_ov011_02205030, data_ov011_02205040, &file);
    func_020834fc(data_020fe578, 6, 0x11, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x12, data_ov011_02205048, data_ov011_02205054, &file);
    func_020834fc(data_020fe578, 6, 0x12, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x13, data_ov011_02204d40.images[0], data_ov011_02205054, &file);
    func_020834fc(data_020fe578, 6, 0x13, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x14, data_ov011_02204d40.images[1], data_ov011_02205058, &file);
    func_020834fc(data_020fe578, 6, 0x14, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x15, data_ov011_02204d40.images[2], data_ov011_02205060, &file);
    func_020834fc(data_020fe578, 6, 0x15, -1, -1);
    func_02082f9c(data_020fe578, 6, 0x16, data_ov011_02205068, data_ov011_02205074, &file);
    func_020834fc(data_020fe578, 6, 0x16, -1, -1);
    func_02005f7c(data_020fd994);
    func_0208b4e0(&self->unk_930, data_ov011_0220507c, 6, &file);
    func_0208b4e0(&self->unk_950, data_ov011_0220508c, 6, &file);
    func_0208b4e0(&self->unk_970, data_ov011_0220509c, 6, &file);
    func_01ff98f8(&file);
    func_01ff987c(&file);
    func_0208595c(data_020fe578);
    func_0202627c(self->unk_00C);
    func_02026330(self->unk_00C, 0x27, 0, 0);
    func_02026bdc(self->unk_00C, 0x3C);
    self->unk_2FB = 0;
    func_020270dc(self->unk_00C, 0x64, 0xFFFF);
    func_ov011_021ff914(self);
    func_ov011_021ff240(self);
    self->seed = func_020c2e14();
    self->mul  = 0x5D588B65;
    self->add  = 0x269EC3;
    return 1;
}
}
