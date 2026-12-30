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
    u8 pad4[4];
    u8 flags;
    u8 kind;
    u8 padA;
    u8 visible;
    u8 padC[0x24];
    Vec3 pos;
    u8 pad3C[6];
    s16 rot[3];
    u8 pad48[6];
    s16 height;
    u16 color;
} Entity;

typedef struct {
    Entity *entity;
    u8 pad4[0x1E4];
} Slot;

extern Vec3 data_0211b394;
Entity *func_020885c0(void);
Slot *func_0208859c(u32 index);
void func_02071534(Vec3 *pos);
void func_020f4cdc(const Vec3 *scale);
void func_020f8438(void *resource, s32 color);
void func_020f83a8(void *resource, s32 color);
void func_020f86e8(void *resource, s32 on, s32 mask);
void func_01ffa348(Entity *self);
void func_020a018c(s32 x, s32 y, s32 z);
void func_020a02d8(s16 *rot);
void func_020f4d2c(void);
void func_020f75ac(u32 *render);
void func_02075adc(Entity *self);

void func_020a0348(void) {
    Entity *entity;
    u32 i;
    Entity *player;

    player = func_020885c0();
    if (player->visible && player->model != NULL) {
        func_020f4cdc(&data_0211b394);
        func_020a018c(player->pos.x, player->height - player->pos.y, -player->pos.z);
        func_020a02d8(player->rot);
        func_02071534(&player->pos);
        func_020f4d2c();
        func_020f75ac(player->model->render);
    }
    for (i = 0; i < 16; i++) {
        entity = func_0208859c(i)->entity;
        if (entity != NULL && entity->visible && (entity->flags & 1)) {
            if (entity->model != NULL) {
                if (entity->color != 0x7FFF) {
                    func_020f8438(entity->model->resource, entity->color);
                    func_020f83a8(entity->model->resource, entity->color);
                    func_020f86e8(entity->model->resource, 1, 0x400);
                } else {
                    func_020f8438(entity->model->resource, entity->color);
                    func_020f86e8(entity->model->resource, 0, 0x400);
                }
            }
            func_02071534(&entity->pos);
            func_01ffa348(entity);
            func_02075adc(entity);
        }
    }
}
