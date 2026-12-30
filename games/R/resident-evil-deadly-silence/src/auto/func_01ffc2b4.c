/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef struct {
    Vec3 eye;
    Vec3 target;
    u8 pad18[0x14];
} Camera;

typedef struct {
    u8 pad0[0x70];
    Camera cameras[1];
} Room;

typedef struct {
    u8 pad0[0x7AC];
    Room *room;
} World;

typedef struct {
    u8 pad0[2];
    u8 camera;
} System;

typedef struct {
    u8 pad0[0x3A];
    s16 left;
    s16 right;
    s16 pan;
    s16 volume;
} SoundState;

extern System data_0213ad98;
extern World data_0214bcc0;
extern SVec3 data_027e0028;
extern SoundState data_0213af7c;
s32 func_02088648(void);
s32 Sqrt(s32 v);
u32 func_0200e800(s32 v);
u16 func_01ff9fd8(s32 x0, s32 z0, s32 x1, s32 z1);

static inline s32 Length(int x, int z) {
    return Sqrt(x * x + z * z);
}

static inline s32 Clamp(s32 v, s32 min, s32 max) {
    if (v > max) {
        v = max;
    }
    if (v < min) {
        v = min;
    }
    return v;
}

static inline s32 AtLeast(s32 v, s32 min) {
    if (v < min) {
        v = min;
    }
    return v;
}

/* Computes the volume and the pan of a sound for the current camera. */
void func_01ffc2b4(Vec3 *pos) {
    Camera *camera;
    s32 onRight;
    u32 angle;
    u32 base;
    s32 right;
    s32 far;
    u32 distance;
    s32 scale;
    s32 dy;
    s32 volume;
    s32 near;
    s32 left;
    s32 dx;
    s32 dz;
    s32 onLeft;
    s32 pan;

    if (func_02088648() != 0) {
        scale = 0x50;
    } else {
        scale = 0x82;
    }
    camera          = &data_0214bcc0.room->cameras[data_0213ad98.camera];
    data_027e0028.x = camera->eye.x - pos->x;
    data_027e0028.y = camera->eye.y - pos->y;
    data_027e0028.z = camera->eye.z - pos->z;
    dy              = data_027e0028.y;
    dz              = data_027e0028.z;
    dx              = data_027e0028.x;
    distance        = func_0200e800(Length(dx, dz) * Sqrt(dx * dx + dz * dz) + dy * dy);
    base            = func_01ff9fd8(camera->eye.x, camera->eye.z, pos->x, pos->z);
    angle           = (base - func_01ff9fd8(camera->eye.x, camera->eye.z, camera->target.x, camera->target.z)) & 0xFFF;
    if (angle == 0 || angle == 0x800) {
        right = left = 0x7F;
    } else {
        if (angle > 0x800) {
            angle   = (angle ^ 0xFFFFFFFF) & 0x7FF;
            onRight = 1;
            onLeft  = 0;
        } else {
            onRight = 0;
            onLeft  = 1;
        }
        if (angle > 0x400) {
            angle ^= 0xFFFFFFFF;
        }
        angle &= 0x7FF;
        if (angle > 0x40) {
            angle = angle / (distance / 2000 + 0x18);
            near  = angle + 0x7F;
            if (near > 0x7F) {
                near = 0x7F;
            }
            far   = AtLeast(0x7F - angle, 5);
            left  = onRight * far + onLeft * near;
            right = onRight * near + onLeft * far;
        } else {
            right = left = 0x7F;
        }
    }
    pan = (left - right) / 2 + 0x40;
    right -= distance / 500;
    if (right < 5) {
        right = 5;
    }
    left -= distance / 500;
    if (left < 5) {
        left = 5;
    }
    data_0213af7c.left  = right & 0x7F;
    data_0213af7c.right = left & 0x7F;
    volume              = 0x7F - (right + left) / 2;
    volume *= scale;
    volume               = 0x7F - volume / 100;
    pan                  = (pan - 0x40) * scale;
    pan                  = pan / 100 + 0x40;
    volume               = Clamp(volume, 0, 0x7F);
    pan                  = Clamp(pan, 0, 0x7F);
    data_0213af7c.pan    = pan;
    data_0213af7c.volume = volume;
}
