/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Chunk {
    /* 0x00 */ u32 magic;
    /* 0x04 */ u8 unk_04[8];
    /* 0x0C */ s32 next;
} Chunk;

typedef struct Name {
    u8 unk_00[0x10];
    char text[1];
} Name;

typedef struct Entry {
    /* 0x00 */ Name *name;
    /* 0x04 */ void *node;
    /* 0x08 */ s32 unk_08;
} Entry;

typedef struct Camera {
    u8 unk_00[0x2D8];
    u8 flags;
} Camera;

typedef struct Model {
    /* 0x000 */ u8 unk_00[8];
    /* 0x008 */ u32 count;
    /* 0x00C */ s32 unk_0C;
    /* 0x010 */ Entry *entries;
    /* 0x014 */ u8 unk_14[0x1EC];
    /* 0x200 */ s32 unk_200;
    /* 0x204 */ u8 unk_204[0xC];
    /* 0x210 */ Chunk *file;
    /* 0x214 */ s32 loaded;
} Model;

typedef struct Anim {
    /* 0x00 */ u8 unk_00[8];
    /* 0x08 */ s32 flags;
    /* 0x0C */ void *file;
} Anim;

typedef struct View {
    s32 unk_00;
    Camera *camera;
} View;

typedef struct Field {
    u8 unk_00[0x38];
    void *unk_38;
} Field;

typedef struct Game {
    u8 unk_000[0xA48];
    void *loader;
    u8 unk_A4C[0x14];
    Field *field;
} Game;

typedef struct Map {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Model *model;
    /* 0x1C */ Anim *anim;
    /* 0x20 */ Chunk *modelFile;
    /* 0x24 */ void *animFile;
    /* 0x28 */ u32 flags;
    /* 0x2C */ u16 modelId;
    /* 0x2E */ u16 animId;
    /* 0x30 */ void *root;
    /* 0x34 */ void *nodes[4];
    /* 0x44 */ u8 unk_44[0xC];
    /* 0x50 */ u8 ready : 1;
} Map;

extern Game data_020bcc00;
extern s32 data_020b8bc8;
extern View *data_020b8ba0;
extern char data_ov009_020c9440[];

s32 func_02066e4c(void *loader, u16 id, void *arg2);
Model *func_02058d74(void);
void func_0205a404(Model *self);
void func_0205932c(Model *self, s32 a, s32 b, s32 c);
Anim *func_02052694(void);
void func_02052d88(Anim *self);
void func_02052aac(Anim *self, Model *model, s32 a);
Camera *func_02059c6c(Model *self, s32 type);
s32 func_0200f42c(char *dst, s32 size, const char *fmt, ...);
s32 func_02013a64(const char *a, const char *b);

static inline s32 Map_IsLoaded(Map *self) {
    if (!(self->flags & 1)) {
        if (func_02066e4c(data_020bcc00.loader, self->modelId, data_020bcc00.field->unk_38) == 0) {
            return 0;
        }
        self->flags |= 1;
    }
    if (self->animId != 0 && !(self->flags & 2)) {
        if (func_02066e4c(data_020bcc00.loader, self->animId, data_020bcc00.field->unk_38) == 0) {
            return 0;
        }
        self->flags |= 2;
    }
    return 1;
}

static inline void Model_Release(Model *self) {
    if (*(volatile s32 *) &self->loaded != 0) {
        func_0205a404(self);
    }
}

static inline void Model_SetFile(Model *self, Chunk *file) {
    while (1) {
        if (file->magic == 0x41534644) {
            if (self->loaded > 0) {
                Model_Release(self);
            }
            self->unk_200 = 0;
            self->file    = file;
            break;
        }
        if (file->next == 0) {
            break;
        }
        file = (Chunk *) ((u8 *) file + file->next);
    }
}

static inline void Anim_SetFile(Anim *self, void *file) {
    if (self->flags & 1) {
        func_02052d88(self);
    }
    self->flags = 0;
    self->file  = file;
}

static inline void SetCamera(Camera *camera) {
    data_020b8ba0->camera = camera;
    if (camera != NULL) {
        camera->flags |= 4;
    }
}

s32 func_ov009_020c49ac(Map *self) {
    char name[0x20];
    Camera *camera;
    s32 i;
    u32 j;
    Entry *entry;
    Entry *e;
    Entry *all;
    u32 n;
    Model *model;

    if (!Map_IsLoaded(self)) {
        return 0;
    }
    self->model = func_02058d74();
    Model_SetFile(self->model, self->modelFile);
    func_0205932c(self->model, data_020b8bc8, 0, 0);
    if (self->animFile != NULL) {
        self->anim = func_02052694();
        Anim_SetFile(self->anim, self->animFile);
        func_02052aac(self->anim, self->model, 1);
    }
    camera = func_02059c6c(self->model, 5);
    if (camera != NULL) {
        SetCamera(camera);
    }
    self->root = self->model->entries->node;
    for (i = 0; i < 4; i++) {
        func_0200f42c(name, 0x20, data_ov009_020c9440, i + 1);
        model = self->model;
        j     = 0;
        n     = model->count;
        if (j < n) {
            all = model->entries;
            e   = all;
            do {
                if (func_02013a64(name, e->name->text) == 0) {
                    entry = &all[j];
                    goto found;
                }
                j++;
                e++;
            } while (j < n);
        }
        entry = NULL;
    found:
        self->nodes[i] = entry == NULL ? NULL : entry->node;
    }
    self->ready = 1;
    return 1;
}
