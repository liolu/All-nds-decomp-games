#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_00000[4];
    u8 view[0x164];
    u8 actor[0x54];
    u8 map[0x184];
    s32 result;
    s32 state;
    u8 pad_00348[0x18];
    s32 roomId;
    u8 pad_00364[0xC];
    u8 chars[0x14288];
    s32 unk_145F8;
    u8 pad_145FC[8];
    s32 unk_14604;
    s32 unk_14608;
    s32 unk_1460C;
    s32 unk_14610;
    u8 pad_14614[0x20];
    s16 unk_14634;
    s16 unk_14636;
    s16 unk_14638;
    s16 unk_1463A;
    void *script;
    u8 pad_14640[4];
    u8 unk_14644[0xED0];
    Vec3 pos0;
    Vec3 pos1;
    Vec3 pos2;
    void *unk_15538;
    u8 pad_1553C[0xC];
    s32 unk_15548;
    s32 unk_1554C;
    s32 unk_15550;
    u8 pad_15554[6];
    s16 unk_1555A;
    s16 unk_1555C;
    u8 pad_1555E[0x78];
    u8 unk_155D6[3];
    s8 unk_155D9;
    u8 pad_155DA[0xD4];
    s16 unk_156AE;
} Scene;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    u8 pad_08[0x2E];
    s8 unk_36;
} Work;

struct Base {
    s32 unk_00;
};

struct View {
    s32 unk_00;
};

struct SceneBase : Base, View {};

typedef struct {
    s32 type;
    union {
        s16 h;
        s32 i;
        f32 f;
        void *p;
    } u;
    void *obj;
} Var;

typedef struct {
    u8 pad_00[0x20];
    Vec3 pos;
} Node;

extern "C" {
s32 func_0209d8c0(...);
Node *func_0209f13c(...);
Node *func_0209f18c(...);
Vec3 *func_020a1064(...);
void func_020be37c(...);
void func_020be4d0(...);
s32 func_020be3b0(...);
void func_020be3ec(...);
f64 func_020d6504(f64);
s32 func_0209a330(...);
extern u16 data_021105f8;

Var func_0202f6e8(Scene *self, s32 id) {
    Var ret;

    ret.type = 0;
    if (id == 0x52) {
        ret.type = 0xA;
        ret.u.i  = 0x52;
        ret.obj  = &self->pad_00348[0x10];
    }
    if (id == 0x64) {
        ret.type = 0xA;
        ret.obj  = self->unk_15538;
    }
    if (id == 0x65) {
        ret.type = 0xA;
        ret.obj  = self->unk_14644;
    }
    if (id == 0x5A) {
        ret.type = 1;
        ret.u.h  = 0;
    }
    if (id == 0x57) {
        ret.type = 1;
        ret.u.h  = self->roomId;
    }
    if (id == 0x5D) {
        ret.type = 0xA;
        ret.u.i  = 0x5D;
        ret.obj  = (View *) (SceneBase *) self;
    }
    if (id == 0x2F) {
        ret.type = 1;
        ret.u.h  = self->unk_14634;
    }
    if (id == 0x31 && self->unk_14634 >= 0) {
        s32 map  = func_0209d8c0(self->map);
        Node *a  = func_0209f13c(map, self->unk_14634);
        Node *b  = func_0209f18c(map, self->unk_14634);
        Vec3 pos = *func_020a1064(self->actor);
        Vec3 d1;
        Vec3 d2;
        Vec3 cross;
        s32 dot;
        f32 angle;

        func_020be37c(&b->pos, &a->pos, &d1);
        d1.y = 0;
        func_020be4d0(&d1, &d1);
        func_020be37c(&pos, &a->pos, &d2);
        d2.y = 0;
        func_020be4d0(&d2, &d2);
        dot = func_020be3b0(&d1, &d2);
        func_020be3ec(&d1, &d2, &cross);
        angle = func_020d6504(dot / 4096.0f);
        if (cross.y < 0) {
            angle = 0.0f - angle;
        }
        while (1) {
            if (angle < -3.1415927f) {
                angle += 6.2831855f;
            } else if (angle > 3.1415927f) {
                angle -= 6.2831855f;
            } else {
                break;
            }
        }
        ret.type = 4;
        ret.u.f  = angle;
    }
    if (id == 0x58) {
        ret.type = 1;
        ret.u.h  = data_021105f8;
    }
    if (id == 0x40) {
        ret.type = 0xA;
        ret.obj  = self->script;
    }
    if (id == 0x4E) {
        ret.type = 0xA;
        ret.obj  = &self->unk_1554C;
    }
    if (id == 0x61) {
        ret.type = 7;
        ret.u.p  = &self->pad_14614;
    }
    if (id == 0x5F) {
        ret.type = 1;
        ret.u.h  = self->roomId;
    }
    if (id == 0x60) {
        ret.type = 1;
        ret.u.h  = self->unk_14610;
    }
    if (id == 0x6C) {
        ret.type = 1;
        ret.u.h  = 1;
    }
    if (id == 0x73) {
        ret.type = 7;
        ret.u.p  = self->unk_155D6;
    }
    if (id == 0x72) {
        ret.type = 5;
        ret.u.i  = func_0209a330(&data_021105f8);
    }
    return ret;
}
}
