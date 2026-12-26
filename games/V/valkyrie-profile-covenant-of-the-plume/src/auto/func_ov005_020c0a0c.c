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
    u8 unk_08[0x10];
    s16 alpha;
    u8 visible;
} Actor;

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

void func_02063a14(Part *part, s16 alpha);

/* Sets the alpha of the parts of type 3 and of the shadows of the parts of type 0x15 of the actor's model. */
void func_ov005_020c0a0c(Actor *self, s16 alpha) {
    Model *model;
    int i;
    int count;

    self->alpha = alpha;
    model       = self->model;
    count       = model->count;
    for (i = 0; i < count; i++) {
        if (Model_GetPartType(model, i) == 3) {
            func_02063a14(Model_GetPart(model, i), alpha);
        }
        if (Model_GetPartType(model, i) == 0x15) {
            func_02063a14(Model_GetPart(model, i)->shadow, alpha);
        }
    }
}
