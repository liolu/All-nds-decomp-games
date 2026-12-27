#include "m2c.h"

struct Model {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void load(s32 arg0);
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void reset();
    u8 pad[0x11B0];
};

struct Files {
    u8 pad[4];
    u8 title[0x20];
    s8 path[0x28];
    s32 state;
};

struct Room {
    s32 modelCount;
    Model *models;
    s32 propCount;
    Model *props;
    s32 unk_10;
    u8 name[0x20];
};

struct World {
    u8 pad[0x94];
    u8 name[0x20];
};

struct Loader {
    void *owner;
};

extern "C" {
void *func_02004eb0(...);
void func_020052b4(...);
Model *func_0208cc6c(...);
void func_0208ce00(...);
void func_0208ce10(Model *model, s16 arg1);
s16 func_0208ce18(...);
Files *func_0209bdf4(...);
Room *func_0209bdfc(...);
World *func_0209be04(...);
void func_0209be0c(...);
void func_0209be14(...);
s8 *func_0209c134(...);
void func_020d0218(...);
void func_020d0424(...);
extern u8 data_020fae34[];
extern s8 data_020fae38[];
extern s8 data_020fae48[];
extern u8 data_020fd878[];

static inline Model *CreateModel() {
    Model *model = (Model *) func_02004eb0(sizeof(Model));
    if (model != 0) {
        model = func_0208cc6c(model);
    }
    return model;
}

void func_0209e79c(Loader *self, s32 arg1, s8 *suffix, s32 arg3, s32 arg4) {
    s8 path[0x40];
    s8 name[0x40];
    s8 *base     = func_0209c134(arg1);
    Files *files = func_0209bdf4(self->owner);
    Room *room   = func_0209bdfc(self->owner);
    func_0209be0c(self->owner);
    World *world = func_0209be04(self->owner);
    func_0209be14(self->owner);
    files->state = 3;
    func_020d0218(path, data_020fae38, base);
    files->title[0] = data_020fae34[0];
    func_020d0424(files->path, path);
    room->name[0] = data_020fae34[0];
    func_020052b4(data_020fd878, 10);
    files->state     = 3;
    room->modelCount = 1;
    room->models     = CreateModel();
    func_0208ce10(room->models, 3);
    if (suffix == 0) {
        func_0208ce00(room->models, base);
        func_020d0424(world->name, base);
    } else {
        func_020d0218(name, data_020fae48, base, suffix);
        func_0208ce00(room->models, name);
        world->name[0] = data_020fae34[0];
    }
    room->propCount = 0;
    room->props     = 0;
    room->unk_10    = 0;
    s32 kind        = func_0208ce18(room->models);
    for (s32 i = 0; i < room->modelCount; i++) {
        room->models[i].load(arg4);
    }
    for (s32 i = 0; i < room->propCount; i++) {
        room->props[i].reset();
        func_0208ce10(&room->props[i], kind);
        room->props[i].load(arg4);
    }
    func_020052b4(data_020fd878, 9);
}
}
