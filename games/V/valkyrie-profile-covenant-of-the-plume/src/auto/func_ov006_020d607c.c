/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Sprite {
    u8 unk_00[0x1A];
    u8 dirty;           /* 0x1A */
    u8 unk_1B;
    u8 visible;         /* 0x1C */
    u8 unk_1D[0x44 - 0x1D];
    u8 anim;            /* 0x44 */
    u8 unk_45[3];
    s32 frame;          /* 0x48 */
} Sprite;

typedef struct Task {
    u8 unk_00[0x34];
    u32 state;          /* 0x34 */
    u8 unk_38[4];
    Sprite *a;          /* 0x3C */
    Sprite *b;          /* 0x40 */
    Sprite *c;          /* 0x44 */
    u8 anim;            /* 0x48 */
    u8 number;          /* 0x49 */
    u8 flagA;           /* 0x4A */
    u8 flagB;           /* 0x4B */
    u8 flagC;           /* 0x4C */
} Task;

void func_0207d624(Task *, s32);

static inline void SetVisible(Sprite *s, u8 v) {
    s->visible = v;
    s->dirty   = 1;
}

static inline void SetAnim(Sprite *s, u8 anim, s32 frame) {
    s->anim  = anim;
    s->frame = frame;
    s->dirty = 1;
}

void func_ov006_020d607c(Task *self, s32 arg1) {
    while (1) {
        switch (self->state) {
            case 0:
                if (self->flagB != 0) {
                    self->state = 4;
                    continue;
                }
                if (self->flagA != 0) {
                    self->state += 1;
                    continue;
                }
                break;
            case 1:
                SetVisible(self->a, 1);
                SetVisible(self->b, 1);
                self->state += 1;
                break;
            case 2:
                SetVisible(self->c, 1);
                SetAnim(self->c, self->anim, self->number != 0 ? self->number + 9 : 0);
                self->flagC = 0;
                self->flagA = 0;
                self->state += 1;
                break;
            case 3:
                if (self->flagC != 0) {
                    self->state -= 1;
                    continue;
                }
                if (self->flagB != 0) {
                    self->state += 1;
                    continue;
                }
                break;
            case 4:
                SetVisible(self->c, 0);
                SetVisible(self->b, 0);
                SetVisible(self->a, 0);
                self->flagB = 0;
                self->state = 0;
                break;
        }
        break;
    }
    func_0207d624(self, arg1);
}
