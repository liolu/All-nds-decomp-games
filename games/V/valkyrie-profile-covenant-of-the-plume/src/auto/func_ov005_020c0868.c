/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3C];
    u8 type;
} PartInfo;

typedef struct Part Part;
struct Part {
    u8 unk_00[0xEC];
    u16 flags;
    u16 unk_EE;
    Part *shadow;
};

typedef struct {
    PartInfo *info;
    Part *part;
    int unk_08;
} PartSlot;

typedef struct {
    int unk_00[2];
    int count;
    int unk_0C;
    PartSlot *slots;
} Model;

typedef struct {
    int unk_00;
    Model *model;
    void *animation;
    int unk_0C;
    int flags;
    s32 time;
    s16 alpha;
    u8 visible;
    u8 playing;
} Actor;

typedef struct {
    u8 unk_00[0x6C];
    u16 step;
} System;

extern System *data_020b8b98;
s32 func_02053190(void *animation);
void func_02052f14(void *animation, s32 time, int arg2);

static inline u8 Model_GetPartType(Model *model, s32 index) {
    PartInfo *info;

    if (index >= 0) {
        info = model->slots[index].info;
        return info != NULL ? info->type : 0xFF;
    }
    return 0xFF;
}

static inline Part *Model_GetPart(Model *model, s32 index) {
    if (index >= 0) {
        return model->slots[index].part;
    }
    return NULL;
}

static inline void Part_SetVisible(Part *part, int visible) {
    if (visible) {
        part->flags &= 0xFFFE;
    } else {
        part->flags |= 1;
    }
}

/* Shows or hides the parts of type 3 of the actor's model. */
static inline void Actor_SetVisible(Actor *self, int visible) {
    Model *model;
    int i;
    int count;

    self->visible = visible;
    model         = self->model;
    count         = model->count;
    for (i = 0; i < count; i++) {
        if (Model_GetPartType(model, i) == 3) {
            Part_SetVisible(Model_GetPart(model, i), visible);
        }
    }
}

/* Advances the animation of the actor, hides the actor at the end when it does not loop. */
u8 func_ov005_020c0868(Actor *self) {
    if (self->playing) {
        self->time += data_020b8b98->step << 12;
        if (self->time > func_02053190(self->animation)) {
            self->time = 0;
            if (!(self->flags & 1)) {
                self->playing = 0;
                Actor_SetVisible(self, 0);
            }
        }
        func_02052f14(self->animation, self->time, 0);
    }
    return self->playing;
}
