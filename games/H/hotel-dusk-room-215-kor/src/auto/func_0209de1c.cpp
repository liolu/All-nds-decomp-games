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
void *func_02004e88(...);
void func_0208e688(Model *model, Vec3 *pos);
void func_0208f0f8(...);
u8 *func_0209d8a0(...);
World *func_0209d8b0(...);
Map *func_0209d8c0(...);
void func_0209e62c(...);
void func_020a047c(...);
void func_020a0d2c(...);
void func_020a0d74(...);
void func_020d066c(...);
s32 func_020d085c(...);
s32 func_020d09c0(...);
void *func_ov000_01ffb00c(...);
void func_ov000_01ffb54c(...);
s32 func_ov000_01ffc254(...);
Door *func_ov000_01ffc260(...);
extern s8 data_020fadcc[];

void func_0209de1c(Room *self, s32 arg1, s32 arg2) {
    s8 path[0x100];
    s32 modelCount;
    s32 i;
    u8 *files;
    World *world;
    files = func_0209d8a0(self->owner);
    world = func_0209d8b0(self->owner);

    for (i = 0; i < self->modelCount; i++) {
        self->models[i].draw(files + 0x24, arg2);
    }
    modelCount = self->modelCount;
    if (func_020d085c(self->name) != 0) {
        func_020a0d2c(self->anim, modelCount, self->models);
        func_020a047c(self->anim, self->name, files + 0x24);
    }
    for (s32 i = 0; i < self->propCount; i++) {
        self->props[i].draw(files + 0x24, 0);
        {
            Vec3 pos;
            pos.x = 0x4400;
            pos.y = 0x2400;
            pos.z = -0x2800;
            func_0208e688(&self->props[i], &pos);
        }
        self->props[i].show();
    }
    func_020a0d74(self->anim);
    for (s32 i = 0; i < self->modelCount; i++) {
        func_0208f0f8(&self->models[i]);
    }
    if (func_020d085c(world->name) != 0) {
        void *collision;
        func_020d066c(path, data_020fadcc, world->name);
        collision = func_02004e88(0x1C);
        if (collision != 0) {
            collision = func_ov000_01ffb00c(collision);
        }
        world->collision = collision;
        func_ov000_01ffb54c(collision, path, arg1);
    }
    func_0209e62c(func_0209d8c0(self->owner));
    if (world->collision == 0) {
        return;
    }
    Map *map      = func_0209d8c0(self->owner);
    s32 count     = map->count;
    Entry *entry  = map->entries;
    s32 doorCount = func_ov000_01ffc254(world->collision);
    Door *doors   = func_ov000_01ffc260(world->collision);
    for (s32 i = 0; i < count; i++, entry++) {
        Door *door = doors;
        s32 j;
        entry->enabled = 1;
        for (j = 0; j < doorCount; j++, door++) {
            if (func_020d09c0(door, entry) == 0) {
                if (door->locked != 0) {
                    entry->enabled = 0;
                }
                break;
            }
        }
    }
}
}
