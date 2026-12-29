/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 id;
    u8 refs;
    u8 flags;
    void *data;
} File;

typedef struct {
    u8 unk_00[0xE];
    u16 offset;
} ModelSet;

typedef struct {
    u8 unk0;
    u8 joint;
} JointInfo;

typedef struct {
    u8 unk_00[0x58];
} JointResult;

typedef struct {
    s32 frame;
} AnimObject;

typedef struct {
    u8 unk_00[0x34];
    JointResult *joints;
    u8 unk_38[0x20];
} RenderObject;

typedef struct {
    u16 flags;
    u16 id;
    File *model;
    File *motion;
    void *resource;
    AnimObject *anim;
    JointInfo *joint;
    void *skeleton;
    u8 unk_1c[4];
    RenderObject render;
} Model;

typedef struct {
    u8 flags;
    u8 refs;
    u16 id;
    void *data;
    s32 unk8;
    s32 unkC;
    s32 key;
} Slot;

typedef struct {
    u8 unk_00[0x10];
    u32 size;
    void *data;
} Texture;

typedef struct {
    u8 unk_00[0xC];
    u32 paletteSize;
} Config;

typedef struct {
    Model *model;
    u8 unk_04[4];
    u8 active;
    u8 kind;
    u8 unk_0a[0x182];
    void *unk18C;
    u8 unk_190[0xC];
} Entity;

typedef struct {
    u8 unk_00[0xE];
    u8 direct;
    u8 unk_0f[0xF35];
    Entity player;
    u8 pad10E0[8];
    Entity enemies[30];
} Game;

void func_0200f208(void);
void *func_02070088(void *, s32, u16, s32);
void *func_020700d8(s32, u8);
void func_02070438(void *);
void func_02075f00(Model *, void *, u8);
void func_020761b8(void *);
void func_02076928(void *, void *);
u8 func_020ad87c(void);
void func_020add78(void *, u8);
void func_020ade84(void);
void func_020bb93c(void);
void func_020f3bf0(void *, Texture **);
void func_020f4488(RenderObject *, AnimObject *);
void func_020f4658(RenderObject *, void *);
void func_020f46c0(AnimObject *, void *, void *, void *);
void func_020f829c(void *);
AnimObject *func_020f82a8(void *, void *, void *);
void func_020f83f0(void *, s32);
void func_020f8678(void *, s32, s32);
void func_020f86e8(void *, s32, s32);
void *func_020f8758(void *);
ModelSet *func_020f8798(void *);
void *func_020f8b40(void *, s32);
void func_0210224c(void);
void func_021022a4(void *, u32, u32);
void func_02102318(void);
void func_02102360(void);
void func_021023d0(void *, u32, u32);
void func_02102534(void);
void func_021046d4(void *, u32);
extern u32 (*data_021368cc)(u32, s32, s32);
extern u32 (*data_021368d4)(u32, s32, s32);
extern Config data_0213ad74;
extern u8 data_0213afec[];
extern u8 data_0213b38c[];
extern Slot data_0213c08c[];
extern Slot data_0213c58c[];
extern JointResult *data_021402e8;
extern File data_0214033c[];
extern File data_021404bc[];
extern Model data_0214063c[];
extern Game data_02143cc0;
extern Entity *data_027e000c;

static inline void *GetModel(ModelSet *set) {
    return (u8 *) set + *(u32 *) ((u8 *) set + set->offset + 0xC);
}

/* Loads again every resource marked as lost. */
void func_02079a00(void) {
    Texture *texture;
    File *motionFile;
    Model *model;
    Slot *slot;
    u32 i;
    File *entry;

    data_02143cc0.direct = 1;
    func_0200f208();
    for (entry = data_0214033c, i = 0; i < 0x30; i++, entry++) {
        if (entry->flags & 0x80) {
            void *file;

            entry->flags &= ~0x80;
            file        = func_02070088(data_0213afec, 0, entry->id, 1);
            entry->data = file;
            if (!(entry->flags & 0x10)) {
                func_020761b8(file);
            } else {
                void *textures = func_020f8758(file);

                if (textures != 0) {
                    func_02076928(file, textures);
                }
            }
        }
    }
    for (motionFile = data_021404bc, i = 0; i < 0x30; i++, motionFile++) {
        if (motionFile->flags & 0x80) {
            motionFile->flags &= ~0x80;
            motionFile->data = func_02070088(data_0213afec, 1, motionFile->id, 1);
        }
    }
    for (model = data_0214063c, i = 0; i < 0x30; i++, model++) {
        if (model->flags & 0x80) {
            model->flags &= ~0x80;
            model->resource = GetModel(func_020f8798(model->model->data));
            func_020f4658(&model->render, model->resource);
            if (model->motion != 0) {
                void *motion = func_020f8b40(model->motion->data, 0);
                s32 frame    = model->anim->frame;

                func_020f829c(data_0213b38c);
                model->anim = func_020f82a8(data_0213b38c, motion, model->resource);
                func_020f46c0(model->anim, motion, model->resource, 0);
                func_020f4488(&model->render, model->anim);
                model->anim->frame = frame;
                if (model->joint != 0) {
                    model->render.joints = &data_021402e8[model->joint->joint];
                }
            }
            if ((model->model->flags & 0x10) && model->skeleton != 0) {
                func_02075f00(model, model->skeleton, model->id);
            }
            func_020f83f0(model->resource, 0);
            func_020f86e8(model->resource, 0, 0x400);
            func_020f8678(model->resource, 0, 0xF);
        }
    }
    for (slot = data_0213c58c, i = 0; i < 0x40; i++, slot++) {
        if (slot->flags & 0x80) {
            void *file;
            u32 key;

            slot->flags &= ~0x80;
            file = func_020700d8(1, slot->id);
            func_020f3bf0(file, &texture);
            key       = data_021368cc(texture->size, 0, 0);
            slot->key = key;
            func_021046d4(texture->data, texture->size);
            func_02102534();
            func_021023d0(texture->data, (key & 0xFFFF) << 3, texture->size);
            func_02102360();
            func_02070438(file);
        }
    }
    for (slot = data_0213c08c, i = 0; i < 0x40; i++, slot++) {
        if (slot->flags & 0x80) {
            void *file;
            u32 key;

            slot->flags &= ~0x80;
            file      = func_020700d8(0, slot->id);
            key       = data_021368d4(data_0213ad74.paletteSize, 0, 0);
            slot->key = key;
            func_021046d4(file, data_0213ad74.paletteSize);
            func_02102318();
            func_021022a4(file, (key & 0xFFFF) << 3, data_0213ad74.paletteSize);
            func_0210224c();
            func_02070438(file);
        }
    }
    if (data_02143cc0.player.model != 0) {
        func_020ade84();
        func_020add78(data_02143cc0.player.unk18C, data_02143cc0.player.kind == 3 && func_020ad87c() == 2 ? 1 : 0);
    }
    for (i = 0; i < 30; i++) {
        if (data_02143cc0.enemies[i].kind >= 0x20 && data_02143cc0.enemies[i].active != 0 &&
            data_02143cc0.enemies[i].model != 0) {
            data_027e000c = &data_02143cc0.enemies[i];
            func_020bb93c();
        }
    }
    data_02143cc0.direct = 0;
}
