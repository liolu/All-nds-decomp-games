/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    s16 m[10];
    Vec3 pos;
} Matrix;

typedef struct {
    u8 pad0[8];
    u8 unk8;
    u8 kind;
    u8 unkA;
    u8 padB[0x11];
    Matrix matrix;
    u8 pad3C[8];
    s16 angle;
    u8 pad46[0x4A];
    u8 state[4];
    s16 life;
    u8 hit;
    u8 pad97[2];
    u8 unk99;
} Entity;

typedef struct {
    u32 distance;
    u8 weapon;
    u8 effect;
    u8 variant;
    u8 target;
    s16 life;
} Shot;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 damage;
    u8 effect;
    u8 variant;
    u8 hit;
} Damage;

typedef struct {
    u8 pad0[0x88];
    s16 angle;
} Player;

typedef struct {
    u8 pad0[0xAF];
    u8 unkAF;
} Options;

extern Damage data_02119cfc[][10];
extern Options data_02144cc0;
extern Matrix data_027e009c;
extern Vec3 data_027e0054;
extern Mtx33 data_027e0148;
extern Vec3 data_027e003c;
extern Player data_02144bc0;
void func_0209fbf0(s32 arg0);
void func_02001d70(Entity *entity, s32 joint);
void func_0209fc40(Entity *entity, s32 joint, Mtx33 *rot, Vec3 *pos);
void func_01ff8078(Mtx33 *rot, Vec3 *pos, Matrix *out);

typedef struct {
    u8 bleeds;
    u8 pad1[5];
} Target;

extern Target data_02119324[];
void func_02002820(s32 arg0, u32 angle, Matrix *matrix, u8 size);
u32 func_02018234(u32 arg0, u32 arg1, u32 angle, Matrix *matrix, Vec3 *offset, s32 arg5);

/* Blood of an explosion. */
void func_02002558(Shot *shot, Entity *entity) {
    int j;
    int i;
    Matrix *matrix;
    u16 angle;
    u8 size;

    if (shot->effect != 1) {
        if (data_02119cfc[shot->target][shot->weapon].x == 0x96 && (data_02144cc0.unkAF & 0x20)) {
            func_0209fbf0(2);
            if (data_027e009c.pos.y > -1000) {
                data_027e0054.y = -300;
            } else {
                data_027e0054.y += 1000;
            }
        }
        if (entity->kind == 9 && (entity->unkA & 2)) {
            size = 9;
            data_027e0054.y += 0xC80;
        } else {
            size = 0;
        }
        if (shot->target == 0xD || shot->target == 0x12) {
            func_02001d70(entity, entity->unk99);
        } else {
            func_0209fc40(entity, 0, &data_027e0148, &data_027e003c);
        }
        func_01ff8078(&data_027e0148, &data_027e003c, &data_027e009c);
        entity->matrix = data_027e009c;
        matrix         = &entity->matrix;
        angle          = (data_02144bc0.angle - entity->angle + 0x800) & 0xFFF;
        func_02002820(7, angle, matrix, size);
        func_02018234(9, 0xD, angle, matrix, &data_027e0054, 0);
        func_02018234(9, 0xD, angle, matrix, &data_027e0054, 0);
        if (shot->target != 8) {
            data_027e0054.y -= 200;
            i = 3;
            while (i-- != 0) {
                func_02018234(9, 0xD, angle, matrix, &data_027e0054, 0);
            }
            if (entity->life < 0 && shot->effect == 0 && data_02119324[shot->target].bleeds != 0) {
                data_027e0054.y = size != 0 ? 0xA8C : -500;
                i               = 3;
                while (i-- != 0) {
                    func_02018234(9, 0xD, angle, matrix, &data_027e0054, 0);
                }
            }
        }
    }
}
