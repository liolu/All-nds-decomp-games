#include "m2c.h"

struct Model {
    virtual void d0();
    virtual void d1();
    virtual void show();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void draw(void *arg0, s32 arg1);
    u8 pad[0x11B0];
};

struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
};

struct Entry {
    s8 name[0x34];
    s32 enabled;
};

struct Map {
    u8 pad[8];
    Entry entries[64];
    s32 count;
};

struct Door {
    s8 name[0x10];
    s32 locked;
    u8 pad[0xC];
};

struct World {
    u8 pad[0x94];
    s8 name[0x20];
    void *collision;
};

struct Room {
    s32 modelCount;
    Model *models;
    s32 propCount;
    Model *props;
    s32 unk_10;
    s8 name[0x20];
    u8 anim[0x7C];
    void *owner;
};

extern "C" {
void *func_02004e98(...);
void func_0208ceec(Model *model, Vec3 *pos);
void func_0208d95c(...);
u8 *func_0209bdfc(...);
World *func_0209be0c(...);
Map *func_0209be1c(...);
void func_0209cb88(...);
void func_0209e9d8(...);
void func_0209f288(...);
void func_0209f2d0(...);
void func_020d0504(...);
s32 func_020d06f4(...);
s32 func_020d0858(...);
void *func_ov000_01ffaf48(...);
void func_ov000_01ffb488(...);
s32 func_ov000_01ffc190(...);
Door *func_ov000_01ffc19c(...);
extern s8 data_020fb564[];

void func_0209c378(Room *self, s32 arg1, s32 arg2) {
    s8 path[0x100];
    s32 modelCount;
    s32 i;
    u8 *files;
    World *world;
    files = func_0209bdfc(self->owner);
    world = func_0209be0c(self->owner);

    for (i = 0; i < self->modelCount; i++) {
        self->models[i].draw(files + 0x24, arg2);
    }
    modelCount = self->modelCount;
    if (func_020d06f4(self->name) != 0) {
        func_0209f288(self->anim, modelCount, self->models);
        func_0209e9d8(self->anim, self->name, files + 0x24);
    }
    for (s32 i = 0; i < self->propCount; i++) {
        self->props[i].draw(files + 0x24, 0);
        {
            Vec3 pos;
            pos.x = 0x4400;
            pos.y = 0x2400;
            pos.z = -0x2800;
            func_0208ceec(&self->props[i], &pos);
        }
        self->props[i].show();
    }
    func_0209f2d0(self->anim);
    for (s32 i = 0; i < self->modelCount; i++) {
        func_0208d95c(&self->models[i]);
    }
    if (func_020d06f4(world->name) != 0) {
        void *collision;
        func_020d0504(path, data_020fb564, world->name);
        collision = func_02004e98(0x1C);
        if (collision != 0) {
            collision = func_ov000_01ffaf48(collision);
        }
        world->collision = collision;
        func_ov000_01ffb488(collision, path, arg1);
    }
    func_0209cb88(func_0209be1c(self->owner));
    if (world->collision == 0) {
        return;
    }
    Map *map      = func_0209be1c(self->owner);
    s32 count     = map->count;
    Entry *entry  = map->entries;
    s32 doorCount = func_ov000_01ffc190(world->collision);
    Door *doors   = func_ov000_01ffc19c(world->collision);
    for (s32 i = 0; i < count; i++, entry++) {
        Door *door = doors;
        s32 j;
        entry->enabled = 1;
        for (j = 0; j < doorCount; j++, door++) {
            if (func_020d0858(door, entry) == 0) {
                if (door->locked != 0) {
                    entry->enabled = 0;
                }
                break;
            }
        }
    }
}
}
