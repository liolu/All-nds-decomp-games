/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Animation {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void start(int arg);
};

struct Sprite {
    /* 0x00 */ int unk_00[7];
    /* 0x1C */ u16 flags;
    /* 0x20 */ int unk_20;
    /* 0x24 */ Animation *animation;
    /* 0x28 */ int unk_28[6];
    /* 0x40 */ int x;
    /* 0x44 */ int y;
    /* 0x48 */ int unk_48[5];
    /* 0x5C */ u8 unk_5C;
    /* 0x5D */ u8 unk_5D;
    /* 0x5E */ u8 unk_5E;
    /* 0x5F */ u8 dirty;
};

struct Point {
    int x;
    int y;
};

struct Battle {
    /* 0x00 */ int unk_00[14];
    /* 0x38 */ void *sprites;
    /* 0x3C */ int unk_3C[3];
    /* 0x48 */ void *sounds;
};

struct Game {
    u8 unk_00[0xA60];
    Battle *battle;
};

static inline void Sprite_SetPos(Sprite *sprite, int x, int y) {
    sprite->dirty &= ~4;
    sprite->x = x;
    sprite->y = y;
}

extern "C" {
void func_ov008_020c63b8(void *sprites, int kind, int id, int arg3);
Sprite *func_ov008_020c6544(void *sprites, int id);
void func_ov008_020d1fac(void *sounds, int id, void *data);
extern Game data_020bcc00;
extern Battle *data_020bd660;
extern Point data_ov008_020d3b20[];
extern int data_ov008_020d3b28[];

struct Self {
    /* 0x00 */ int unk_00[11];
    /* 0x2C */ Sprite *sprite;
    /* 0x30 */ u8 unk_30;
    /* 0x31 */ u8 unk_31;
    /* 0x32 */ u8 unk_32;
};

void func_ov008_020d036c(Self *self) {
    Battle *const *battle = &data_020bd660;
    void *sprites         = (*battle)->sprites;

    func_ov008_020c63b8(sprites, 4, 0x22, 0);
    self->sprite        = func_ov008_020c6544(sprites, 0x22);
    self->sprite->flags = 0;
    Sprite_SetPos(self->sprite, data_ov008_020d3b20[2].x, data_ov008_020d3b20[2].y);
    self->sprite->unk_5C = 0;
    self->sprite->animation->start(0);
    if (self->unk_32 == 0) {
        self->sprite->unk_5E = 0;
        func_ov008_020d1fac((*battle)->sounds, 0x7D, data_ov008_020d3b28);
        self->unk_31 = 1;
    }
}
}
