/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Joint {
    u8 f0[0x58];
} Joint;

typedef struct ActorInfo {
    u8 f0;
    u8 joint;
} ActorInfo;

typedef struct Actor {
    u8 f0[0xC];
    void *model;
    u8 f10[4];
    ActorInfo *info;
} Actor;

typedef struct Target {
    Actor *actor;
    u8 f4[5];
    u8 kind;
} Target;

typedef struct Touch {
    u8 f0[8];
    u16 held;
} Touch;

s32 func_020a50f8(Target *target);
void func_01ff9efc(void *model, s32 joint, Joint *base, Vec3 *out);
s32 func_020a5050(u16 x0, u16 y0, u16 x1, u16 y1);
void func_020a4fe0(Target *target, Vec3 *pos, s32 *x, s32 *y);

extern Touch data_0213ae4c;
extern Joint *data_021402e8;
extern Vec3 data_027e003c;
extern Vec3 data_027e0030;

/* Projects a box around a joint of the target to the screen and tests it against the touched point. */
s32 func_020a522c(Target *target) {
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;

    if (target->kind != 0 && target->kind != 1 && target->kind != 3) {
        return 0;
    }
    if (data_0213ae4c.held == 0) {
        return 0;
    }
    if (func_020a50f8(target) != 0) {
        if (target->kind == 1 || target->kind == 3) {
            func_01ff9efc(target->actor->model, 1, &data_021402e8[target->actor->info->joint], &data_027e003c);
            data_027e0030.x = data_027e003c.x;
            data_027e0030.y = (s32) ((f32) data_027e003c.y - 1216512.0f);
            data_027e0030.z = (s32) ((f32) data_027e003c.z - 811008.0f);
            func_020a4fe0(target, &data_027e0030, &x0, &y0);
            data_027e0030.x = (s32) (1216512.0f + (f32) data_027e003c.x);
            data_027e0030.y = (s32) ((f32) data_027e003c.y - 2027520.0f);
            data_027e0030.z = (s32) (811008.0f + (f32) data_027e003c.z);
            func_020a4fe0(target, &data_027e0030, &x1, &y1);
            if (func_020a5050(x0, y0, x1, y1) != 0) {
                return 0x8048;
            }
        } else {
            func_01ff9efc(target->actor->model, 8, &data_021402e8[target->actor->info->joint], &data_027e003c);
            data_027e0030.x = (s32) ((f32) data_027e003c.x - 811008.0f);
            data_027e0030.y = (s32) ((f32) data_027e003c.y - 1622016.0f);
            data_027e0030.z = (s32) ((f32) data_027e003c.z - 405504.0f);
            func_020a4fe0(target, &data_027e0030, &x0, &y0);
            data_027e0030.x = (s32) (811008.0f + (f32) data_027e003c.x);
            data_027e0030.y = (s32) ((f32) data_027e003c.y - 811008.0f);
            data_027e0030.z = (s32) (405504.0f + (f32) data_027e003c.z);
            func_020a4fe0(target, &data_027e0030, &x1, &y1);
            if (func_020a5050(x0, y0, x1, y1) != 0) {
                return 0x8048;
            }
        }
    } else {
        func_01ff9efc(target->actor->model, 9, &data_021402e8[target->actor->info->joint], &data_027e003c);
        data_027e0030.x = (s32) ((f32) data_027e003c.x - 1216512.0f);
        data_027e0030.y = data_027e003c.y;
        data_027e0030.z = (s32) ((f32) data_027e003c.z - 1216512.0f);
        func_020a4fe0(target, &data_027e0030, &x0, &y0);
        data_027e0030.x = data_027e003c.x;
        data_027e0030.y = (s32) (1216512.0f + (f32) data_027e003c.y);
        data_027e0030.z = (s32) (1216512.0f + (f32) data_027e003c.z);
        func_020a4fe0(target, &data_027e0030, &x1, &y1);
        if (func_020a5050(x0, y0, x1, y1) != 0) {
            return 0x8047;
        }
    }
    return 0;
}
