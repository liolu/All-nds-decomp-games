/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

struct Sprite;
struct Anim {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void setFrame(s32 n);
};

struct Sprite {
    u8 pad00[0x14];
    u8 hidden;
    u8 pad15[7];
    s16 unk_1C;
    u8 pad1E[6];
    Anim *anim;
    u8 pad28[0x18];
    s32 x;
    s32 y;
    s32 sx;
    s32 sy;
    u8 pad50[4];
    u8 alpha;
    u8 pad55[10];
    u8 flags;
};

struct Number {
    u8 pad00[0x14];
    u8 done;
    u8 dirty;
    u8 showZero;
    u8 count;
    u8 visible;
    u8 id;
    u8 timer;
    u8 pad1B;
    s16 unk_1C;
    s16 frame;
    s32 type;
    s32 state;
    s32 dir;
    s32 value;
    f32 scale;
    s16 x;
    s16 y;
    Sprite *spr[7];
    s16 ofs[7];
};

struct Game {
    u8 pad000[0xA60];
    void *mgr;
    u8 padA64[0x80];
    u8 paused;
};

extern Game data_020bcc00;
extern const char data_ov002_020f3e98[];
extern u8 data_ov002_020f1cb8[];
extern s8 data_ov002_020f1cc0[][10];
extern u16 data_020b8258;

s32 func_0200f42c(char *buf, s32 n, const char *fmt, ...);
void func_ov002_020cb558(void *mgr, u32 id);

static inline void SetPos(Sprite *s, s32 x, s32 y) {
    s->flags &= ~4;
    s->x = x << 12;
    s->y = y << 12;
}

static inline void SetScale(Number *self, f32 scale) {
    s32 v = (s32) (4096.0f * scale);
    for (s32 i = 0; i < self->count; i++) {
        Sprite *s = self->spr[i];
        s->flags &= ~4;
        s->sx = v;
        s->sy = v;
    }
    self->scale = scale;
}

void func_ov002_020e0394(Number *self) {
    if (data_020bcc00.paused) {
        return;
    }
    if (self->dirty == 1) {
        char buf[8];
        s32 n;
        s32 x    = self->x;
        n        = func_0200f42c(buf, 7, data_ov002_020f3e98, self->value);
        s32 last = n - 1;
        s32 i;
        for (i = 0; i < self->count; i++) {
            self->spr[i]->unk_1C = 1;
            self->spr[i]->hidden |= 1;
        }
        self->dirty = 0;
        if (self->visible == 0) {
            return;
        }
        if (self->showZero == 0 && self->value == 0) {
            return;
        }
        s32 d;
        Sprite *s;
        for (i = 0; i < n; i++, last--) {
            s = self->spr[i];
            d = buf[last] - '0';
            s->anim->setFrame(d + data_ov002_020f1cb8[self->type]);
            SetPos(s, x, self->y - self->ofs[i]);
            s32 w = data_ov002_020f1cc0[self->type][d];
            if (self->dir == 1) {
                x -= w;
            } else {
                x += w;
            }
            if (self->state != 3 || self->ofs[i] != 0) {
                s->unk_1C = 0;
                s->hidden &= ~1;
            }
        }
    }
    if (self->state == 1) {
        if (self->scale > 1.0f) {
            for (s32 i = 0;; i++) {
                if (i == data_020b8258) {
                    break;
                }
                if (self->scale > 1.0f) {
                    self->scale -= 0.125f;
                    SetScale(self, self->scale);
                }
            }
        } else {
            self->state = 0;
        }
    }
    if (self->state != 3) {
        return;
    }
    if (self->timer == 0) {
        for (s32 i = 0; i < self->count; i++) {
            self->spr[i]->unk_1C = 0x41;
        }
        self->done |= 1;
        func_ov002_020cb558(data_020bcc00.mgr, self->id);
        return;
    }
    int fade = 0;
    if (self->timer < 0x10) {
        fade = 1;
    }
    for (s32 k = 0;; k++) {
        if (k == data_020b8258) {
            return;
        }
        for (s32 i = 0; i < self->count; i++) {
            if (i * 2 <= self->frame) {
                if (self->ofs[i] < 8) {
                    self->ofs[i] += 2;
                    self->dirty = 1;
                }
            }
            if (fade) {
                self->spr[i]->alpha = self->timer * 2 + 1;
            }
        }
        if (self->timer) {
            self->timer--;
        }
        self->frame++;
    }
}
}
