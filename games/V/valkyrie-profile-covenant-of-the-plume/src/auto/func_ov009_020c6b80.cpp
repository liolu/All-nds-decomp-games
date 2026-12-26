/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Vec3 {
    s32 x, y, z;
};

struct Vec4 {
    s32 x, y, z, w;
};

struct Camera;
struct Window;

struct Scene {
    int unk_00;
    Camera *camera;
};

struct Sprite {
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
    virtual void f17();
    virtual void f18();
    virtual void f19();
    virtual void f20();
    virtual void f21();
    virtual void f22();
    virtual void f23();
    virtual void updateMotion();
    virtual void updateFrame();

    u8 unk_04[0x3C];
    s32 x;        // 0x40
    s32 y;        // 0x44
    s32 scaleX;   // 0x48
    s32 scaleY;   // 0x4C
    int unk_50[2];
    s32 depth;    // 0x58
    u8 unk_5C[3];
    u8 clean;     // 0x5F
    u8 unk_60[0x30];
    Vec3 target;  // 0x90
    s32 offsetX;  // 0x9C
    s32 offsetY;  // 0xA0
    s32 offsetZ;  // 0xA4
    u16 flags;    // 0xA8
    u8 placed : 1; // 0xAA
    u8 unk_AB;
    Window *child; // 0xAC
    int id;       // 0xB0
    u8 unk_B4[8];
    s32 childX;   // 0xBC
    s32 childY;   // 0xC0
    u8 unk_C4[9];
    u8 kind;      // 0xCD
    u8 state;     // 0xCE
};

/* The sprite that hangs on the marker. */
struct Window {
    u8 unk_00[0x40];
    s32 x;        // 0x40
    s32 y;        // 0x44
    s32 scaleX;   // 0x48
    s32 scaleY;   // 0x4C
    u8 unk_50[5];
    s8 unk_55;    // 0x55
    s8 unk_56;    // 0x56
    u8 unk_57;
    s32 depth;    // 0x58
    u8 unk_5C[3];
    u8 clean;     // 0x5F
    u8 unk_60[0x1C];
    s32 time;     // 0x7C
    s32 from;     // 0x80
    s32 to;       // 0x84
    s32 step;     // 0x88
    u8 frame;     // 0x8C
    s8 loops;     // 0x8D
    u8 unk_8E;
    u8 animated;  // 0x8F
};

struct Cursor {
    u8 unk_00[0x2C];
    Sprite *target; // 0x2C
};

struct Map {
    u8 unk_00[0x1C];
    Cursor *cursor; // 0x1C
    u8 unk_20[0x98];
    Sprite *player; // 0xB8
};

struct Game {
    u8 unk_00[0x3C];
    Map *map; // 0x3C
};

extern Game *data_020bd660;

extern "C" {
extern Scene *data_020b8ba0;
void func_0205ba78(Camera *camera, Vec4 *point, s32 *depth);
int func_0205bae8(Camera *camera, Vec3 *point);
void func_02058abc(Sprite *self, int frames);
s32 func_02000fd0(s32 a, s32 b);
void func_ov009_020c45ec(Map *map, int id);
void func_ov009_020c466c(Map *map, int id);
}

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

template <class T> static inline void Sprite_SetPos(T *self, s32 x, s32 y) {
    self->clean &= ~4;
    self->x = x;
    self->y = y;
}

template <class T> static inline void Sprite_SetScale(T *self, s32 x, s32 y) {
    self->clean &= ~4;
    self->scaleX = x;
    self->scaleY = y;
}

static inline void Sprite_CopyScale(Window *self, const s32 &x, const s32 &y) {
    self->clean &= ~4;
    self->scaleX = x;
    self->scaleY = y;
}

static inline int Sprite_IsActive(Sprite *self) {
    int active = 0;
    if (self->kind != 0 && self->kind != 5) {
        active = 1;
    }
    return active;
}

static inline void Window_Start(Window *self, s32 from, s32 to, s32 frames) {
    self->loops    = 0;
    self->from     = from;
    self->to       = to;
    self->step     = func_02000fd0(self->to - self->from, frames);
    self->time     = 0;
    self->frame    = 0;
    self->animated = 1;
}

static inline void Window_Stop(Window *self) {
    self->loops    = -1;
    self->animated = 0;
    self->unk_55   = -1;
    self->unk_56   = 0;
}

extern "C" void func_ov009_020c6b80(Sprite *self, int frames) {
    Sprite *player;
    Camera *cam1;
    Camera *cam2;
    Camera *cam3;
    Game **game;
    if (self->kind == 0) {
        return;
    }
    if (!self->placed) {
        cam1 = data_020b8ba0->camera;
        if (cam1 != 0) {
            Vec4 point;
            s32 depth;
            point.x = self->target.x;
            point.y = self->target.y;
            point.z = self->target.z;
            point.w = 0x1000;
            func_0205ba78(cam1, &point, &depth);
            Sprite_SetPos(self, point.x + self->offsetX, point.y + self->offsetY);
            self->depth = depth + self->offsetZ;
            if (self->flags & 1) {
                s32 scale = FxMul(func_0205bae8(cam1, &self->target), 0xAA);
                Sprite_SetScale(self, scale, scale);
            }
            self->placed = 1;
        }
    }
    self->updateMotion();
    self->updateFrame();
    func_02058abc(self, frames);
    if (self->child != 0) {
        s32 x = self->childX + self->x;
        s32 y = self->childY + self->y;
        Sprite_SetPos(self->child, x, y);
        Sprite_CopyScale(self->child, self->scaleX, self->scaleY);
        self->child->depth = self->depth - 0x10;
    }
    game   = &data_020bd660;
    player = (*game)->map->player;
    if (!player->placed) {
        cam2 = data_020b8ba0->camera;
        if (cam2 != 0) {
            Vec4 point;
            s32 depth;
            point.x = player->target.x;
            point.y = player->target.y;
            point.z = player->target.z;
            point.w = 0x1000;
            func_0205ba78(cam2, &point, &depth);
            Sprite_SetPos(player, point.x + player->offsetX, point.y + player->offsetY);
            player->depth = depth + player->offsetZ;
            if (player->flags & 1) {
                s32 scale = FxMul(func_0205bae8(cam2, &player->target), 0xAA);
                Sprite_SetScale(player, scale, scale);
            }
            player->placed = 1;
        }
    }
    if (!self->placed) {
        cam3 = data_020b8ba0->camera;
        if (cam3 != 0) {
            Vec4 point;
            s32 depth;
            point.x = self->target.x;
            point.y = self->target.y;
            point.z = self->target.z;
            point.w = 0x1000;
            func_0205ba78(cam3, &point, &depth);
            Sprite_SetPos(self, point.x + self->offsetX, point.y + self->offsetY);
            self->depth = depth + self->offsetZ;
            if (self->flags & 1) {
                s32 scale = FxMul(func_0205bae8(cam3, &self->target), 0xAA);
                Sprite_SetScale(self, scale, scale);
            }
            self->placed = 1;
        }
    }
    switch (self->state) {
        case 0:
            break;
        case 1:
            if ((*game)->map->cursor->target == self) {
                if (Sprite_IsActive(self) && self->child != 0) {
                    Window_Start(self->child, 0, 0x2000, 0x24);
                }
                func_ov009_020c45ec((*game)->map, self->id);
                self->state = 2;
            }
            break;
        case 2:
            if ((*game)->map->cursor->target != self) {
                if (Sprite_IsActive(self) && self->child != 0) {
                    Window_Stop(self->child);
                }
                func_ov009_020c466c((*game)->map, self->id);
                self->state = 1;
            }
            break;
    }
}
