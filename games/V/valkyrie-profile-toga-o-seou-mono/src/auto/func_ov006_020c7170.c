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

static inline void Part_SetVisible(Part *part, int visible) {
    if (visible) {
        part->flags &= 0xFFFE;
    } else {
        part->flags |= 1;
    }
}

/* Shows or hides the parts of type 3 and the shadows of the parts of type 0x15. */
void func_ov006_020c7170(Actor *self, int visible) {
    Model *model;
    int i;
    int count;

    self->visible = visible;
    model         = self->model;
    count         = model->count;
    for (i = 0; i < count; i++) {
        switch (Model_GetPartType(model, i)) {
            case 3:
                Part_SetVisible(Model_GetPart(model, i), visible);
                break;
            case 0x15:
                Part_SetVisible(Model_GetPart(model, i)->shadow, visible);
                break;
        }
    }
}
