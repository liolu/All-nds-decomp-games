/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020d4648 */
#include "m2c.h"

typedef unsigned long size_t;

struct Drawable;
struct Object;

extern "C" {
void *func_0204e330(size_t size);
void func_ov006_020c6ed0(Object *self);
void func_ov006_020c6ff4(Object *self, void *archive, int unk_10);
void func_ov006_020c7170(Object *self, int visible);
void func_ov006_020d48c8(Drawable *self);
void func_02067c68(Drawable *self, void *res, s16 motion);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Object {
    int unk_00[7];

    Object() {
        func_ov006_020c6ed0(this);
    }
};

struct Drawable {
    int unk_00[7];
    u16 flags; /* 0x1C, bit 0 = hidden */
    u16 unk_1E;
    int unk_20[2];
    int scaleX; /* 0x28 */
    int scaleY; /* 0x2C */
    int scaleZ; /* 0x30 */
    int unk_34[9];
    int unk_58;
    u8 unk_5C[3];
    u8 unk_5F_0 : 2;
    u8 unk_5F_2 : 1;
    u8 unk_5F_3 : 5;
    int unk_60[26];
    void *res; /* 0xC8 */
    int unk_CC[2];
    int unk_D4;
    int unk_D8;
    int unk_DC;
    int unk_E0[6];
    u8 unk_F8;
    u8 unk_F9;
    u8 unk_FA[2];

    Drawable() {
        func_ov006_020d48c8(this);
    }
    void SetRes(void *r, int motion) {
        res = r;
        func_02067c68(this, r, motion);
    }
    void SetSize(int v) {
        unk_D8 = unk_DC = v;
    }
    void Hide() {
        flags |= 1;
    }
    void SetScale(int x, int y, int z) {
        unk_5F_2 = 0;
        scaleX   = x;
        scaleY   = y;
        scaleZ   = z;
    }
};

struct Battle {
    int unk_00[0x44];
    void *drawableRes; /* 0x110 */
    void *objectRes;   /* 0x114 */
};

struct Game {
    int unk_00[0x298];
    Battle *battle; /* 0xA60 */
};

extern "C" Game data_020bcc00;

extern "C" {
static inline Battle *GetBattle() {
    return data_020bcc00.battle;
}
}

struct Self {
    int unk_00[5];
    u8 flags; /* 0x14 */
    u8 unk_15[3];
    Drawable *drawable; /* 0x18 */
    u16 unk_1C;
};

extern "C" void func_ov006_020d4648(Self *self) {
    Battle *battle;

    battle = GetBattle();

    self->drawable = new Drawable;
    self->drawable->SetRes(battle->drawableRes, 2);
    self->drawable->unk_F8 = 1;
    self->drawable->unk_F9 = 1;
    self->drawable->unk_58 = 0x10;
    self->drawable->SetSize(0x1000);
    self->drawable->SetScale(0x40000, 0x40000, 0);
    self->drawable->Hide();
    self->unk_1C = 0;
    self->flags |= 1;
}
