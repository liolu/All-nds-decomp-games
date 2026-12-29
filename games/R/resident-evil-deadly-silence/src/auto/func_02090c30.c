/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s16 m[3][3];
    Vec trans;
} Matrix;

typedef struct {
    u8 unk_00[4];
    u16 count;
} AnimData;

typedef struct {
    s32 frame;
    u8 unk_04[4];
    AnimData *data;
} Anim;

typedef struct {
    u8 unk_00[0x10];
    Anim *anim;
} Model;

typedef struct {
    Model *model;
    u8 unk_04[0x2C];
    Vec pos;
    u8 pad3C[8];
    s16 angle;
    u8 pad46[0x5C];
    u8 unkA2;
    u8 padA3[0xB];
    u16 scale;
} Entity;

void func_01ff829c(Matrix *, Vec *, Vec *);
void func_01ff84ac(u16, Matrix *);
s32 func_0207544c(u32, s32);
s32 func_02075738(u32, s32);
void func_020911d0(Entity *, s32, Vec *, s32);
void __clear(void *, u32);
extern Entity *data_027e000c;
extern Matrix data_027e007c;
extern Matrix data_027e00bc;

/* Plays an animation and moves the entity by the displacement of its root. */
s32 func_02090c30(u32 mode, s32 speed, u32 flags, s32 reverse) {
    Entity *entity;
    s32 ret;
    Anim *anim;
    s32 last;
    s32 half;
    Vec start;
    Vec end;

    entity = data_027e000c;
    func_020911d0(entity, 0, &start, 0);
    if (mode & 1) {
        if ((mode & ~0x80) == 1) {
            anim = entity->model->anim;
            ret  = 0;
            half = flags & 0x10;
            last = anim->data->count << 12;
            if (half) {
                last -= 0x2000;
            }
            if (last <= anim->frame) {
                if (reverse != 0) {
                    anim->frame = 0x1000;
                } else {
                    anim->frame = 0;
                }
                entity->unkA2 = 0;
                {
                    Vec zero;

                    __clear(&zero, sizeof(zero));
                    start = zero;
                }
                ret = 1;
            }
            if (half) {
                func_0207544c(mode, speed);
            } else {
                func_02075738(mode, speed);
            }
        } else if (flags & 0x10) {
            ret = func_0207544c(mode, speed);
            if (ret != 0) {
                func_0207544c(mode, speed);
            }
        } else {
            ret = func_02075738(mode, speed);
            if (ret != 0) {
                func_02075738(mode, speed);
            }
        }
    } else if (flags & 0x10) {
        ret = func_0207544c(mode, speed);
    } else {
        ret = func_02075738(mode, speed);
    }
    func_020911d0(entity, 0, &end, 1);
    if (flags & 1) {
        start.x = end.x - start.x;
    } else {
        start.x = 0;
    }
    if (flags & 2) {
        start.y = -(end.y - start.y);
    } else {
        start.y = 0;
    }
    if (flags & 4) {
        start.z = -(end.z - start.z);
    } else {
        start.z = 0;
    }
    if (flags & 8) {
        start.x = -start.x;
        start.y = -start.y;
        start.z = -start.z;
    }
    if (start.x != 0 || start.y != 0 || start.z != 0) {
        if (entity->scale != 0) {
            start.x = start.x * entity->scale >> 12;
            start.y = start.y * entity->scale >> 12;
            start.z = start.z * entity->scale >> 12;
        }
        data_027e00bc = data_027e007c;
        func_01ff84ac(entity->angle, &data_027e00bc);
        func_01ff829c(&data_027e00bc, &start, &end);
        end.x *= 99.0f;
        end.y *= 99.0f;
        end.z *= 99.0f;
        if (end.x < 0) {
            end.x -= 0x800;
        } else {
            end.x += 0x800;
        }
        if (end.y < 0) {
            end.y -= 0x800;
        } else {
            end.y += 0x800;
        }
        if (end.z < 0) {
            end.z -= 0x800;
        } else {
            end.z += 0x800;
        }
        end.x >>= 12;
        end.y >>= 12;
        end.z >>= 12;
        entity->pos.x += end.x;
        entity->pos.y += end.y;
        entity->pos.z += end.z;
    }
    return ret;
}
