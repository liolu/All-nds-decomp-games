/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Curve {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void sample(s32 *out, s32 frame);
};

struct Player {
    u8 pad00[0x20];
    s32 frame;
};

struct Model {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void play(s32 a, s32 id, s32 b);
};

struct Effect {
    u8 pad00[0x30];
    Model *model;
    u8 pad34[0x5D];
    u8 unk_91;
    u8 pad92[2];
    s32 side;
    s32 index;
};

struct Scene {
    u8 pad00[8];
    Player *player;
    u8 pad0C[0x40];
    s16 effectId[2][4];
    u8 pad5C[0x14];
    void *left[3];
    void *right[3];
    u8 pad88[0x8C];
    void *units[2][4];
    u8 pad134[0x5A];
    u8 unk_18E;
};

extern "C" {
Effect *func_ov002_020eee20(Scene *self, void *actor, void *owner, s32 kind, s32 arg4, u8 arg5, u8 arg6, u8 arg7);
extern u16 data_ov002_020f0798[];

void func_ov002_020eea00(Scene *self, s32 side, Curve *curve, s32 index) {
    s32 value;
    if (curve == 0) {
        return;
    }
    curve->sample(&value, self->player->frame);
    value   = (value + 0x40) * 10;
    s16 num = (s16) (value >> 12);
    s16 mode;
    s16 id = num / 10;
    mode   = num % 10;
    if (id == self->effectId[side][index] || self->unk_18E == 1) {
        return;
    }
    if (id != 0) {
        u8 bank = 0;
        s32 kind;
        if (id >= 1000) {
            bank = id / 1000;
            kind = id % 1000 + 0x29;
        } else if (id > 0x78) {
            kind = id + 0x3F;
        } else {
            kind = id + 0x29;
        }
        void *actor;
        if (side == 0) {
            actor = self->left[index];
        } else {
            actor = self->right[index];
        }
        if (actor != 0) {
            Effect *e = func_ov002_020eee20(self, actor, self->units[side][index], kind, mode, bank, 0, 0);
            if (e != 0) {
                if (mode == 9) {
                    e->side   = side;
                    e->index  = index;
                    e->unk_91 = 1;
                } else if (mode <= 4) {
                    u16 anim = data_ov002_020f0798[mode];
                    if (e->model != 0) {
                        e->model->play(0, anim, 0);
                    }
                }
            }
        }
    }
    self->effectId[side][index] = id;
}
}
