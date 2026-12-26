/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Anim {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void setFrame(s32 frame);
};

struct Sprite {
    u8 pad00[0x24];
    Anim *anim;
    u8 pad28[0x34];
    u8 palette;
};

struct Menu {
    u8 pad00[0x18];
    Sprite *cursor[4];
    Sprite *level[4];
    Sprite *icon[4];
    Sprite *type[4];
    Sprite *frame[4];
    u8 pad68[0x1F0];
    u8 levelId[4];
    u8 typeId[4];
    s8 iconId[4];
    u8 locked[4];
};

struct Manager {
    u8 pad00[0x20];
    void *screen;
};

static inline void SetPartPalette(Menu *self, s32 i, u8 palette) {
    self->frame[i]->palette = palette;
    self->icon[i]->palette  = palette;
    self->type[i]->palette  = palette;
    self->level[i]->palette = palette;
}

static inline void SetPalette(Menu *self, s32 i, s32 palette) {
    if (self->cursor[i] != 0) {
        self->cursor[i]->palette = palette;
    }
    SetPartPalette(self, i, palette);
}

extern "C" u8 data_ov002_020f1fe4[][4];

static inline void SetFrames(Menu *self, s32 i, s32 state) {
    self->icon[i]->anim->setFrame(data_ov002_020f1fe4[0][state] + self->iconId[i]);
    self->type[i]->anim->setFrame(data_ov002_020f1fe4[1][state] + self->typeId[i]);
    self->level[i]->anim->setFrame(data_ov002_020f1fe4[2][state] + self->levelId[i]);
}

extern "C" {
void func_ov002_020e3950(void *screen, s32 x, s32 y, s32 w, s32 h, u16 value);
extern Manager *data_020bd660;
extern u8 data_ov002_020f1fe4[][4];

void func_ov002_020e8780(Menu *self, s32 mode) {
    for (u32 i = 0; (s32) i < 4; i++) {
        if (self->iconId[i] == 4) {
            continue;
        }
        s32 state;
        if (mode == 1) {
            s32 palette;
            if (self->locked[i] != 0) {
                state   = 2;
                palette = 0;
            } else {
                state   = 3;
                palette = 3;
            }
            SetPalette(self, i, palette);
        } else {
            if (self->levelId[i] != 0) {
                state = 0;
            } else {
                state = 1;
            }
            SetPalette(self, i, 0);
        }
        SetFrames(self, i, state);
    }
    if (mode == 1) {
        Manager **mgr = (Manager **) (void *) &data_020bd660;
        func_ov002_020e3950((*mgr)->screen, 0, 0, 0x20, 0x10, 0x1010);
        func_ov002_020e3950((*mgr)->screen, 0, 0, 0x20, 0x18, 0x1010);
        *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1500;
    } else {
        *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1100;
    }
}
}
