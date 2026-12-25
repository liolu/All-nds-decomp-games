/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Entry {
    int unk_00;
    u16 frames;
    u16 unk_06;
} Entry;

typedef struct Animation {
    u16 count;
    u16 unk_02;
    int unk_04;
    int unk_08;
    Entry *entries;
} Animation;

typedef struct Model {
    int unk_00;
    int unk_04;
    int unk_08;
    int playing;
    int unk_10[3];
    Animation *animation;
    int unk_20[14];
} Model;

typedef struct Self {
    void *vtable;
    Model *current;
    int unk_08;
    s16 unk_0C;
    int state;
    u16 unk_14;
    u16 unk_16;
    int unk_18;
    int speed;
    u16 frame;
    u16 frameCount;
    Model model;
    void *animationFile;
} Self;

extern int data_020a07c0[];
extern int data_020a0798[];
void func_020225a0(Model *model, void *animation, void *arg2);
void *func_02020e48(void *file, int index);

static inline Model *Self_GetModel(Self *self) {
    return &self->model;
}

static inline void Base_Init(Self *self) {
    self->vtable     = data_020a07c0;
    self->current    = NULL;
    self->unk_08     = 0;
    self->unk_0C     = -1;
    self->state      = 0;
    self->unk_14     = 0;
    self->unk_16     = 0;
    self->unk_18     = 0;
    self->speed      = 0x1000;
    self->frame      = 0;
    self->frameCount = 0;
}

static inline int Animation_GetLength(const Animation *self) {
    const Entry *entry = self->entries;
    int count          = self->count;
    int length         = 0;
    int i;

    for (i = 0; i < count; i++) {
        length += entry->frames;
        entry++;
    }
    return length;
}

static inline void Self_SetModel(Self *self, Model *model) {
    self->current    = model;
    model            = self->current;
    self->unk_18     = 0;
    self->frame      = 0;
    self->frameCount = Animation_GetLength(model->animation);
}

static inline void Self_Play(Self *self) {
    self->state            = 1;
    self->current->playing = 1;
    self->unk_16           = 0;
}

Self *func_0205c510(Self *self, void *arg1, void *animationFile) {
    Base_Init(self);
    self->vtable = data_020a0798;
    func_020225a0(Self_GetModel(self), func_02020e48(animationFile, 0), arg1);
    Self_SetModel(self, &self->model);
    Self_Play(self);
    self->animationFile = animationFile;
    return self;
}
