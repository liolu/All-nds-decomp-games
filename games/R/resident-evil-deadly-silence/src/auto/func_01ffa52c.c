/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad0[0xC];
    void *resource;
    u8 pad10[0x10];
    u32 render[0x15];
    u32 mask;
} Model;

typedef struct {
    Model *model;
    u8 pad4[2];
    u8 mirror;
    u8 pad7;
    u8 flags;
    u8 kind;
    u8 padA;
    u8 visible;
    u8 padC[0x24];
    Vec3 pos;
    u8 pad3C[6];
    s16 rotX;
    s16 rotY;
    s16 rotZ;
    u8 pad48[8];
    u16 alpha;
    u8 pad52[2];
    u32 shadow[0x16];
    u8 padAC[2];
    u16 scale;
    u8 padB0[0xD8];
    Model *extra;
} Entity;

typedef struct {
    u8 pad0[0x44];
    u32 flags;
} Room;

typedef struct {
    u8 pad0[4];
    u8 rebirth;
} Mode;

extern Entity data_02144c04;
extern Room data_0213bdcc;
extern Mode data_0213ad48;
s32 func_02088648(void);
void func_020a0348(void);
void func_02071534(Vec3 *pos);
void func_020f8438(void *resource, s32 color);
void func_020f83a8(void *resource, u16 alpha);
void func_020f86e8(void *resource, s32 on, s32 mask);
void func_01ffa348(Entity *self);
void func_020a018c(s32 x, s32 y, s32 z);
void func_020a02d8(s16 *rot);
void func_020f4d2c(void);
Model *func_020add50(void);
void func_020f75ac(u32 *render);
s32 func_02075280(s32 side, Vec3 *pos);
void func_01ffa014(Entity *self, s32 side, Model *extra);
void func_02075adc(Entity *self);
void func_0209710c(void);
Entity *func_02053d1c(void);
Entity *func_02053c74(Entity *entity);
void func_02049d38(Entity *entity);

/* Draws the player and every entity. */
void func_01ffa52c(void) {

    Entity *first;
    u8 side;
    Entity *entity;
    Entity *player;

    if (func_02088648() != 0) {
        func_020a0348();
        return;
    }
    player = &data_02144c04;
    side   = (data_0213bdcc.flags & 2) >> 1;
    if ((player->visible & 0x7F) & player->mirror) {
        func_02071534(&player->pos);
        if (player->alpha != 0x7FFF) {
            func_020f8438(player->model->resource, player->alpha);
            func_020f83a8(player->model->resource, player->alpha);
            func_020f86e8(player->model->resource, 1, 0x400);
        } else {
            func_020f8438(player->model->resource, player->alpha);
            func_020f86e8(player->model->resource, 0, 0x400);
        }
        func_01ffa348(player);
        func_020a018c(player->pos.x, -player->pos.y, -player->pos.z);
        func_020a02d8(&player->rotX);
        func_02071534(&player->pos);
        func_020f4d2c();
        func_020f75ac(func_020add50()->render);
        if (data_0213bdcc.flags & 1) {
            if (func_02075280(side, &data_02144c04.pos) != 0) {
                func_02071534(&player->pos);
                func_01ffa014(&data_02144c04, side, func_020add50());
            }
        }
        func_02075adc(player);
    }
    if (data_0213ad48.rebirth != 0) {
        func_0209710c();
    }
    first = func_02053d1c();
    if (first != NULL) {
        entity = first;
        do {
            if ((entity->flags & 1) && (entity->visible & 0x7F)) {
                if (entity->model != NULL) {
                    if (entity->alpha != 0x7FFF) {
                        func_020f8438(entity->model->resource, entity->alpha);
                        func_020f83a8(entity->model->resource, entity->alpha);
                        func_020f86e8(entity->model->resource, 1, 0x400);
                    } else {
                        func_020f8438(entity->model->resource, entity->alpha);
                        func_020f86e8(entity->model->resource, 0, 0x400);
                    }
                    if (entity->kind == 0x12) {
                        func_02049d38(entity);
                    }
                }
                func_02071534(&entity->pos);
                func_01ffa348(entity);
                if (entity->kind >= 0x20) {
                    func_020a018c(entity->pos.x, -entity->pos.y, -entity->pos.z);
                    func_020a02d8(&entity->rotX);
                    func_020f4d2c();
                    func_020f75ac(entity->extra->render);
                    if (data_0213bdcc.flags & 1) {
                        if (func_02075280(side, &entity->pos) != 0) {
                            func_01ffa014(entity, side, entity->extra);
                        }
                    }
                } else if (data_0213bdcc.flags & 1) {
                    if (func_02075280(side, &entity->pos) != 0) {
                        func_01ffa014(entity, side, NULL);
                    }
                }
                func_02075adc(entity);
            }
            entity = func_02053c74(entity);
        } while (entity != first);
    }
}
