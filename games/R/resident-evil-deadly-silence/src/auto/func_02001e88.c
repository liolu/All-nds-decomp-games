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
    s16 x;
    s16 y;
    s16 z;
    s16 damage;
    u8 effect;
    u8 variant;
    u8 hit;
    u8 unk_0b;
} Damage;

typedef struct {
    u8 unk_00[4];
    u8 weapon;
    u8 state;
    u8 unk_06;
    u8 target;
} Shot;

typedef struct {
    u8 unk_00[0x1C];
    Matrix mtx;
    u8 pad3C[8];
    s16 angle;
    u8 pad46[0x4E];
    s16 life;
    u8 pad96[3];
    u8 unk99;
    u8 pad9A[0xD1];
    u8 unk16B;
} Entity;

typedef struct {
    u8 unk_00[0xF44];
    Entity player;
} Game;

void func_01ff8078(const Mtx33 *, const Vec3 *, Matrix *);
void func_02001d70(Entity *, s32);
s32 func_02018234(s32, s32, s32, Matrix *, Vec3 *, s32);
void func_02002558(Shot *, Entity *);
void func_0209fbf0(s32);
void func_0209fc40(Entity *, s32, Mtx33 *, Vec3 *);
void func_020d95b4(Entity *, s32, s32, s32);
extern const Damage data_02119cfc[][10];
extern Game data_02143cc0;
extern Vec3 data_027e003c;
extern Vec3 data_027e0054;
extern Matrix data_027e009c;
extern Mtx33 data_027e0148;

void func_02001e88(Shot *shot, Entity *ent) {
    Matrix *mtx;
    u16 angle;

    if (shot->state != 1) {
        if (data_02119cfc[shot->target][shot->weapon].x == 0x96 && (data_02143cc0.player.unk16B & 0x20)) {
            func_0209fbf0(2);
            if (data_027e009c.pos.y > -0x3E8) {
                data_027e0054.y = -0x12C;
            } else {
                data_027e0054.y += 0x3E8;
            }
        }
        if (shot->target == 0xD || shot->target == 0x12) {
            func_02001d70(ent, ent->unk99);
        } else {
            func_0209fc40(ent, 0, &data_027e0148, &data_027e003c);
        }
        func_01ff8078(&data_027e0148, &data_027e003c, &data_027e009c);
        ent->mtx = data_027e009c;
        mtx      = &ent->mtx;
        angle    = (data_02143cc0.player.angle - ent->angle + 0x800) & 0xFFF;
        func_02018234(0xE, shot->state, angle, mtx, &data_027e0054, 0);
        func_02018234(9, 0xD, angle, mtx, &data_027e0054, 0);
        if (shot->target != 7 && shot->target != 8 && shot->target != 0xA) {
            data_027e0054.y -= 0x1F4;
            func_02018234(0xE, 3, angle, mtx, &data_027e0054, 0);
            func_02018234(9, 0xD, angle, mtx, &data_027e0054, 0);
        }
        if (ent->life < 0 && shot->state != 2) {
            if (shot->target != 5 && shot->target != 7 && shot->target != 0xA) {
                data_027e0054.y = 0;
                data_027e0054.x = -0x64;
                data_027e0054.z = -0x12C;
                func_02018234(0xE, 6, angle, mtx, &data_027e0054, 0);
                func_02018234(9, 0xD, angle, mtx, &data_027e0054, 0);
                data_027e0054.x = 0x64;
                data_027e0054.z = 0x12C;
                func_02018234(0xE, 6, angle, mtx, &data_027e0054, 0);
                func_02018234(9, 0xD, angle, mtx, &data_027e0054, 0);
                if (data_02119cfc[shot->target][shot->weapon].x == 0x96) {
                    data_027e0054.y = -0x3E8;
                    data_027e0054.x = -0x64;
                    data_027e0054.z = -0x12C;
                    func_02018234(0xE, 6, angle, mtx, &data_027e0054, 0);
                    func_02018234(9, 0xD, angle, mtx, &data_027e0054, 0);
                    data_027e0054.x = 0x64;
                    data_027e0054.z = 0x12C;
                    func_02018234(0xE, 6, angle, mtx, &data_027e0054, 0);
                    func_02018234(9, 0xD, angle, mtx, &data_027e0054, 0);
                }
            }
            func_020d95b4(ent, 6, 6, 6);
        }
        func_02002558(shot, ent);
    }
}
