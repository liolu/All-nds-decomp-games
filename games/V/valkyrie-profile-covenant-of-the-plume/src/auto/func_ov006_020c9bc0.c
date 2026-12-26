/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec3 {
    /* 0x0 */ s32 x;
    /* 0x4 */ s32 y;
    /* 0x8 */ s32 z;
} Vec3;

/* Animated icon shown above a unit (status effects). */
typedef struct Icon {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ u16 flags; /* bit 0 = hidden */
    /* 0x1E */ u8 unk_1E[0x52];
    /* 0x70 */ int state; /* 4 = finished */
    /* 0x74 */ u8 unk_74[4];
    /* 0x78 */ u8 restart;
    /* 0x7C */ Vec3 pos;
    /* 0x88 */ u8 unk_88[0x50];
    /* 0xD8 */ s32 scaleX;
    /* 0xDC */ s32 scaleY;
    /* 0xE0 */ s32 offsetX;
    /* 0xE4 */ s32 offsetY;
    /* 0xE8 */ u8 unk_E8[0xC];
    /* 0xF4 */ int animation;
} Icon;

typedef struct Model {
    /* 0x00 */ u8 unk_00[0x7C];
    /* 0x7C */ Vec3 pos;
} Model;

typedef struct Stat {
    /* 0x000 */ u32 flags;
    /* 0x004 */ u8 unk_04[0x62];
    /* 0x066 */ u16 state;
    /* 0x068 */ u8 unk_68[0xA2];
    /* 0x10A */ u8 width;
    /* 0x10B */ u8 height;
} Stat;

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ Model *model;
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ Stat *stat;
    /* 0x48 */ Icon *icon;
    /* 0x4C */ u8 unk_4C[0x58];
    /* 0xA4 */ int speed;
    /* 0xA8 */ u8 unk_A8[0x18];
    /* 0xC0 */ int iconStep;
    /* 0xC4 */ int iconTimer;
    /* 0xC8 */ int iconKind;
} Unit;

int func_0204ef0c(int min, int max);

static inline void Icon_Hide(Icon *icon) {
    icon->flags |= 1;
}

static inline void Icon_Show(Icon *icon) {
    icon->flags &= ~1;
}

static inline void Icon_SetAnimation(Icon *icon, int animation) {
    icon->animation = animation;
    icon->restart   = 1;
}

static inline void Icon_SetScale(Icon *icon, s32 x, s32 y) {
    icon->scaleX = x;
    icon->scaleY = y;
}

static inline void Icon_SetUniformScale(Icon *icon, s32 scale) {
    icon->scaleX = icon->scaleY = scale;
}

static inline void Icon_SetOffset(Icon *icon, s32 x, s32 y) {
    icon->offsetX = x;
    icon->offsetY = y;
}

static inline void Icon_SetOffset5(Icon *icon, int height) {
    icon->offsetX = 0;
    icon->offsetY = -height << 12;
}

static inline void Icon_Raise(Icon *icon, s32 y) {
    icon->offsetX = 0;
    icon->offsetY = -(y >> 1);
}

static inline void Vec3_Copy(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void func_ov006_020c9bc0(Unit *self) {
    u16 state = self->stat->state;

    for (;;) {
        switch (self->iconStep) {
            case 0:
                self->iconKind = 0;
                Icon_Hide(self->icon);
                if (self->stat->flags & 8) {
                    self->iconKind = 9;
                    break;
                }
                if (state & 8) {
                    self->iconKind = 3;
                    break;
                }
                if (state & 4) {
                    self->iconStep = 11;
                    continue;
                }
                if (state & 0x40) {
                    self->iconStep = 14;
                    continue;
                }
                if (state & 0x1B2) {
                    self->iconStep = 1;
                    continue;
                }
                break;
            case 1:
                if (!(state & 0x2)) {
                    self->iconStep = 3;
                    continue;
                }
                self->iconKind = 1;
                Icon_Show(self->icon);
                Icon_SetAnimation(self->icon, 5);
                Icon_SetUniformScale(self->icon, 0x1000);
                Icon_SetOffset5(self->icon, self->stat->height);
                self->iconStep++;
                break;
            case 2:
                if (self->icon->state != 4) {
                    break;
                }
                self->iconStep = 3;
                continue;
            case 3:
                if (!(state & 0x10)) {
                    self->iconStep = 5;
                    continue;
                }
                self->iconKind = 4;
                Icon_Show(self->icon);
                Icon_SetAnimation(self->icon, 7);
                Icon_SetUniformScale(self->icon, 0x1000);
                Icon_SetOffset5(self->icon, self->stat->height);
                self->iconStep++;
                break;
            case 4:
                if (self->icon->state != 4) {
                    break;
                }
                self->iconStep = 5;
                continue;
            case 5:
                if (!(state & 0x20)) {
                    self->iconStep = 7;
                    continue;
                }
                self->iconKind = 5;
                Icon_Show(self->icon);
                Icon_SetAnimation(self->icon, 8);
                Icon_SetUniformScale(self->icon, 0x1000);
                Icon_SetOffset5(self->icon, self->stat->height);
                self->iconStep++;
                break;
            case 6:
                if (self->icon->state != 4) {
                    break;
                }
                self->iconStep = 7;
                continue;
            case 7:
                if (!(state & 0x80)) {
                    self->iconStep = 9;
                    continue;
                }
                self->iconKind = 7;
                Icon_Show(self->icon);
                Icon_SetAnimation(self->icon, 10);
                Icon_SetUniformScale(self->icon, 0x1000);
                Icon_SetOffset5(self->icon, self->stat->height);
                self->iconStep++;
                break;
            case 8:
                if (self->icon->state != 4) {
                    break;
                }
                self->iconStep = 9;
                continue;
            case 9:
                if (!(state & 0x100)) {
                    self->iconStep = 0;
                    continue;
                }
                self->iconKind = 8;
                Icon_Hide(self->icon);
                self->iconTimer = 90;
                self->iconStep++;
                break;
            case 10:
                self->iconTimer -= self->speed;
                if (self->iconTimer > 0) {
                    break;
                }
                self->iconStep = 0;
                continue;
            case 11: {
                s32 scaleX;
                s32 scaleY;

                self->iconKind = 2;
                Icon_Show(self->icon);
                Icon_SetAnimation(self->icon, 6);
                scaleX = (self->stat->width << 12) >> 4;
                scaleY = (self->stat->height << 12) >> 5;
                Icon_SetScale(self->icon, scaleX, scaleY);
                Icon_Raise(self->icon, scaleY * self->stat->height);
                self->iconStep++;
                break;
            }
            case 12:
                if (self->icon->state != 4) {
                    break;
                }
                Icon_Hide(self->icon);
                self->iconTimer = 90;
                self->iconStep++;
                break;
            case 13:
                self->iconTimer -= self->speed;
                if (self->iconTimer > 0) {
                    break;
                }
                if (!(state & 4)) {
                    self->iconStep = 0;
                    continue;
                }
                self->iconStep = 11;
                break;
            case 14: {
                int width;
                s32 x;
                s32 y;

                self->iconKind = 6;
                Icon_Show(self->icon);
                Icon_SetAnimation(self->icon, 9);
                Icon_SetUniformScale(self->icon, 0x1000);
                width = self->stat->width;
                x     = (func_0204ef0c(0, width) - (width >> 1)) << 12;
                y     = func_0204ef0c(0, self->stat->height) << 12;
                Icon_SetOffset(self->icon, x, -y);
                self->iconStep++;
                break;
            }
            case 15:
                if (self->icon->state != 4) {
                    break;
                }
                Icon_Hide(self->icon);
                self->iconTimer = func_0204ef0c(0x10, 0x20);
                self->iconStep++;
                break;
            case 16:
                self->iconTimer -= self->speed;
                if (self->iconTimer > 0) {
                    break;
                }
                if (!(state & 0x40)) {
                    self->iconStep = 0;
                    continue;
                }
                self->iconStep = 14;
                break;
        }
        break;
    }
    if (!(self->icon->flags & 1)) {
        Vec3_Copy(&self->icon->pos, &self->model->pos);
    }
}
