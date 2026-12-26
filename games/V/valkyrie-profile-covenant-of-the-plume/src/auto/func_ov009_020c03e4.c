/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Unit {
    u8 pad_00[0x90];
    s32 x;
    s32 y;
    s32 z;
} Unit;

typedef struct Cursor {
    u8 pad_00[0x18];
    Unit *unit;
    s32 flags;
    s32 mode;
    s32 wait;
    u8 pad_28[0x10];
    s32 vx;
    s32 vy;
    s32 vz;
    u8 pad_44[0x38];
    u8 locked : 1;
} Cursor;

void func_ov009_020c0274(Cursor *self, s32 mode);
void func_ov009_020c5e4c(Unit *unit);
extern u16 data_020b8258;
extern u16 data_020bd600;

static inline void Damp(s32 *v) {
    if (*v > 0) {
        *v -= 0x60;
        if (*v < 0) {
            *v = 0;
        }
    } else if (*v < 0) {
        *v += 0x60;
        if (*v > 0) {
            *v = 0;
        }
    }
}

s32 func_ov009_020c03e4(Cursor *self) {
    u16 keys;
    s32 moved;

    if (self->unit == 0) {
        return 0;
    }
    keys = data_020bd600;
    if (self->mode == 1 && (keys & 0xF0)) {
        func_ov009_020c0274(self, 0);
    }
    if (self->mode != 2) {
        if (!(keys & 0x30)) {
            Damp(&self->vx);
        }
        if (!(keys & 0xC0)) {
            Damp(&self->vz);
        }
    } else {
        Damp(&self->vx);
        Damp(&self->vz);
    }
    if (self->wait > 0) {
        self->wait -= data_020b8258;
        if (self->wait < 0) {
            self->wait = 0;
        }
        return 0;
    }
    if (self->locked) {
        return 0;
    }
    moved = 0;
    if (self->mode != 2) {
        s32 speed;
        s32 max;
        if (keys & 2) {
            speed = 0x30;
            max   = 0x380;
        } else {
            speed = 0x30;
            max   = 0x1C0;
        }
        if (((keys & 0x10) && (keys & 0xC0)) || ((keys & 0x20) && (keys & 0xC0))) {
            speed -= speed >> 2;
            max -= max >> 2;
        }
        if (keys & 0x10) {
            self->vx += speed;
            moved = 1;
            if (self->vx > max) {
                self->vx = max;
            }
        } else if (keys & 0x20) {
            self->vx -= speed;
            moved = 1;
            if (self->vx < -max) {
                self->vx = -max;
            }
        }
        if (keys & 0x40) {
            self->vz += speed;
            moved = 1;
            if (self->vz > max) {
                self->vz = max;
            }
        } else if (keys & 0x80) {
            self->vz -= speed;
            moved = 1;
            if (self->vz < -max) {
                self->vz = -max;
            }
        }
    }
    {
        Unit *u = self->unit;
        s32 x   = u->x + self->vx;
        s32 z   = u->z + self->vz;
        u->x    = x;
        u->z    = z;
    }
    func_ov009_020c5e4c(self->unit);
    return moved;
}
