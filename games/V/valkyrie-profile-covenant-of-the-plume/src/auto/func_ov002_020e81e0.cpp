/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Anim {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void play(s32 id);
};

struct Sprite {
    u8 unk_00[0x14];
    u8 flags;
    u8 unk_15[0x1C - 0x15];
    u16 hidden;
    u8 unk_1E[0x24 - 0x1E];
    Anim *anim;
    u8 unk_28[0x40 - 0x28];
    s32 x;
    s32 y;
    u8 unk_48[0x5F - 0x48];
    u8 b0 : 2;
    u8 matrix : 1;

    void setPos(int nx, int ny) {
        matrix = 0;
        x      = nx;
        y      = ny;
    }
};

struct Pos {
    u8 x;
    u8 y;
};

struct Self {
    u8 unk_000[0x18];
    Sprite *arr18[4];
    Sprite *arr28[4];
    Sprite *arr38[4];
    Sprite *arr48[4];
    Sprite *arr58[4];
    u8 unk_068[0x258 - 0x68];
    u8 b258[4];
    u8 b25c[4];
    s8 b260[4];

    void setPos18(int i, int x, int y) {
        if (arr18[i] != 0) {
            arr18[i]->setPos(x, y);
        }
    }
};

extern "C" {
extern const Pos data_ov002_020f1fdc[];
extern const Pos data_ov002_020f1fdd[];
extern const u8 data_ov002_020f1fe4[];
extern const u8 data_ov002_020f1fe8[];
extern const u8 data_ov002_020f1fec[];
void func_ov002_020e866c(Self *self, int index);

void func_ov002_020e81e0(Self *self, int index, int place, int kind, u8 flag) {
    int x, y;
    int px = data_ov002_020f1fdc[place].x;
    int py = data_ov002_020f1fdd[place].x;

    x = px << 12;
    y = py << 12;
    if (self->arr28[index] != 0) {
        self->arr28[index]->setPos(x, y);
    }
    if (self->arr58[index] != 0) {
        self->arr58[index]->setPos(x, y);
        func_ov002_020e866c(self, index);
    }
    if (self->arr48[index] != 0) {
        self->arr48[index]->setPos(x, y);
        self->arr48[index]->hidden = 0;
        self->arr48[index]->flags |= 1;
        self->b25c[index] = kind;
    }
    {
        int x2 = (px + 0x30) << 12;
        int y2 = (py - 12) << 12;
        if (self->arr18[index] != 0) {
            self->arr18[index]->setPos(x2, y2);
        }
    }
    ((u8 *) self + index)[0x260] = place;
    if (self->arr38[index] != 0) {
        int off                    = 0;
        self->arr38[index]->hidden = 0;
        if (flag == 0) {
            off = 1;
        }
        self->arr38[index]->anim->play(data_ov002_020f1fe4[off] + self->b260[index]);
        self->arr48[index]->anim->play(data_ov002_020f1fe8[off] + self->b25c[index]);
        self->arr28[index]->anim->play(data_ov002_020f1fec[off] + self->b258[index]);
    }
}
}
