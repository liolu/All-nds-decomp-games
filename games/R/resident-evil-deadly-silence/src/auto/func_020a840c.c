/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct Entity Entity;
struct Entity {
    u8 unk_00[0x30];
    Vec3 pos;
    u8 pad3c[8];
    s16 angle;
    u8 pad46[0x56];
    Entity *target;
    u8 pada0[0x10];
    Vec3 look;
    u8 lookFlags;
    u8 speedY;
    u8 speedX;
    u8 padbf[2];
    u8 bone;
    s16 headY;
    s16 headX;
};
typedef struct {
    s32 matrix[5];
    Vec3 pos;
} Matrix;

s32 func_0201df30(s32, s32);
void func_0209fbf0(u8);
s32 Sqrt(s32);
s32 func_020ae3e0(s32);
extern Entity *data_027e000c;
extern Matrix data_027e009c;

void func_020a840c(void) {
    Entity *self = data_027e000c;
    s16 goal;
    s32 x;
    s32 z;
    s32 dz;
    s32 dx;
    s16 next;
    s32 distance;

    if (!(self->lookFlags & 0x10)) {
        return;
    }
    if (self->lookFlags & 0x40) {
        if (!(self->look.z & 0x10000)) {
            self->look.z <<= 1;
            self->look.z |= 0x10000;
            self->lookFlags |= 0x20;
        }
        if (!(self->look.z & 0xFFFF)) {
            self->lookFlags &= 0x1C;
        }
    }
    if (self->lookFlags & 0x80) {
        self->look.x = self->target->pos.x;
        self->look.y = self->target->pos.y - 0xA28;
        self->look.z = self->target->pos.z;
    }
    if (self->lookFlags & 1) {
        if (self->lookFlags & 0x20) {
            goal = self->look.x;
        } else {
            goal = (func_0201df30(self->look.x, self->look.z) - self->angle) & 0xFFF;
        }
    } else {
        goal = 0;
    }
    if (self->speedY * 2 > ((self->speedY + (goal - self->headY)) & 0xFFF)) {
        if (((goal + 0x2C8) & 0xFFF) <= 0x590) {
            self->headY = goal;
        }
        if ((self->lookFlags & 0x41) == 0x41) {
            self->look.x = 0x1000 - self->look.x;
            self->look.z--;
        }
    } else if (goal == 0) {
        if ((self->headY & 0xFFF) > 0x800) {
            next = self->headY + self->speedY;
        } else {
            next = self->headY - self->speedY;
        }
        self->headY = next & 0xFFF;
    } else if ((s16) ((goal - self->headY) & 0xFFF) < 0x800) {
        next = (self->headY + self->speedY) & 0xFFF;
        if (((next - 0x2C8) & 0xFFF) < 0xA70) {
            self->headY = 0x2C8;
        } else {
            self->headY = next;
        }
    } else {
        next = (self->headY - self->speedY) & 0xFFF;
        if (((next + 0x2C8) & 0xFFF) > 0x590) {
            self->headY = 0xD38;
        } else {
            self->headY = next;
        }
    }
    if (self->lookFlags & 2) {
        if (self->lookFlags & 0x20) {
            goal = self->look.y;
        } else {
            func_0209fbf0(self->bone);
            x = self->look.x;

            dz       = self->look.z - data_027e009c.pos.z;
            dx       = self->look.x - data_027e009c.pos.x;
            goal     = self->look.y - data_027e009c.pos.y;
            distance = Sqrt(dx * dx + dz * dz);
            if (distance != 0) {
                goal = func_020ae3e0((goal << 12) / distance);
            } else {
                goal = goal > 0 ? 0xC00 : 0x400;
            }
        }
    } else {
        goal = 0;
    }
    if (self->speedX * 2 > ((self->speedX + (goal - self->headX)) & 0xFFF)) {
        if (((self->headX + 0x138) & 0xFFF) <= 0x270) {
            self->headX = goal;
        }

        if ((self->lookFlags & 0x41) == 0x40) {
            self->lookFlags ^= 2;
            self->look.z--;
        }
        return;
    } else if (((self->headX - goal) & 0xFFF) > 0x800) {
        next = (self->headX + self->speedX) & 0xFFF;
        if (((next - 0x138) & 0xFFF) < 0x6C8) {
            self->headX = next - self->speedX;
        } else {
            self->headX = next;
        }
    } else {
        next = (self->headX - self->speedX) & 0xFFF;
        if (((next + 0x138) & 0xFFF) > 0x938) {
            self->headX = next + self->speedX;
        } else {
            self->headX = next;
        }
    }
}
