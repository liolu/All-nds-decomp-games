/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Vec4 {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
};

struct Facing {
    u8 flip;
    u8 row;
};

struct Child {
    virtual void draw(s32 a);
};

struct Camera {
    u8 unk_00[0x54];
    s32 angle;
    s32 scale;
};

struct Battle {
    u8 unk_00[0x30];
    Camera *camera;
};

struct Work {
    u8 unk_000[0xA60];
    Battle *battle;
};

struct Screen {
    u8 unk_00[4];
    void *view;
};

struct Sprite {
    u8 unk_00[0x24];
    void *image;
    u8 unk_28[0x18];
    s32 x;
    s32 y;
    s32 scaleX;
    s32 scaleY;
    u8 unk_50[8];
    s32 depth;
    u8 unk_5C[3];
    u8 flags;
    u8 unk_60[8];
    s32 offsetX;
    s32 offsetY;
    u8 unk_70[4];
    u16 frame;
    u8 unk_76[2];
    u8 dirty;
    u8 unk_79[7];
    Child *child;
    Vec3 pos;
    s32 width;
    s32 height;
    s32 shiftX;
    s32 shiftY;
    s32 baseY;
    s32 facing;
    s32 flip;
    s32 row;
    u8 rowSize;
    u8 unk_B1;
    u16 baseFrame;
    u8 inWorld;
    u8 fixed;
    u8 unk_B6[2];
    s32 screenX;
    s32 screenY;
    s32 bias;
};

static inline s32 Quarter(u16 angle) {
    return angle / 0x4000;
}

static inline s32 Camera_GetQuarter(Camera *camera) {
    int angle = (u16) camera->angle;
    return angle / 0x4000;
}

static inline s32 Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline s32 Flip(s32 v, s32 flip) {
    return flip != 0 ? -v : v;
}

static inline void Sprite_SetPos(Sprite *self, s32 x, s32 y) {
    self->flags &= ~4;
    self->x = x;
    self->y = y;
}

extern "C" {
extern Work data_020bcc00;
extern Screen *data_020b8ba0;
extern const Facing data_ov002_020f2648[];
void func_0205ba78(void *view, Vec4 *pos, s32 *depth);
s32 func_0205bae8(void *view, Vec3 *pos);
s32 func_02000e44(s32 a, s32 b);
void func_ov002_020ecb5c(Sprite *self);
void func_ov002_020eccb0(Sprite *self);
void func_ov002_020eaa80(Sprite *self, s32 a);

/* Places the sprite of a unit on the screen and chooses its frame. */
void func_ov002_020ec7f0(Sprite *self, s32 arg1) {
    s32 scale;

    if (self->image == 0) {
        return;
    }
    if (self->inWorld != 0) {
        Vec4 pos;
        s32 depth;

        if (self->fixed == 0 && self->facing != 0) {
            s32 old         = self->row;
            s32 angle       = data_020bcc00.battle->camera->angle & 0xFFFF;
            s32 dir         = (angle / 0x4000 - (self->facing - 1)) & 3;
            const Facing *f = &data_ov002_020f2648[dir];
            self->flip      = f->flip;
            self->row       = f->row;
            if (self->row != old) {
                self->dirty = 1;
            }
        }
        pos.x = self->pos.x;
        pos.y = self->pos.y;
        pos.z = self->pos.z;
        pos.w = 0x1000;
        func_0205ba78(data_020b8ba0->view, &pos, &depth);
        Sprite_SetPos(self, pos.x, pos.y);
        self->depth   = depth - self->bias;
        self->screenX = pos.x;
        self->screenY = pos.y;
        if (self->fixed == 0) {
            scale = data_020bcc00.battle->camera->scale;
        } else {
            scale = func_02000e44(func_0205bae8(data_020b8ba0->view, &self->pos), 0x20000);
        }
        self->scaleX  = Flip(Mul(self->width, scale), self->flip);
        self->scaleY  = Mul(self->height, scale);
        self->offsetX = Flip(Mul(self->shiftX, scale), self->flip);
        self->offsetY = Mul(self->shiftY - self->baseY, scale);
    } else {
        Sprite_SetPos(self, self->pos.x, self->pos.y);
        self->depth  = self->pos.z;
        scale        = data_020bcc00.battle->camera->scale;
        self->scaleX = Flip(Mul(self->width, scale), self->flip);
        self->scaleY = Mul(self->height, scale);
    }
    self->flags &= ~4;
    if (self->dirty != 0) {
        u16 frame;
        if (self->fixed != 0) {
            frame = self->baseFrame;
        } else {
            frame = self->baseFrame + (u16) self->row * self->rowSize;
        }
        if (frame >= 0x3F) {
            frame = 0;
        }
        self->frame = frame;
    }
    func_ov002_020ecb5c(self);
    func_ov002_020eccb0(self);
    func_ov002_020eaa80(self, arg1);
    if (self->child != 0) {
        self->child->draw(0);
    }
}
}
