#include "m2c.h"

typedef struct {
    char text[0x20];
} Name;

typedef struct {
    u8 pad_0[0x2C];
    s16 visible;
    s16 unk_2E;
} Node;

typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 *count;
    s32 unk_C;
    Name *names;
    Node *nodes;
} Model;

s32 func_020d0408();
s32 func_020d0680();

static inline void Node_Set(Node *node, s16 value) {
    node->visible = value;
}

void func_ov000_01ffc068(Model *self, char *name, s32 visible) {
    s32 count = *self->count;
    s32 i     = 0;
    Name *entry;
    Node *node;

    if (i < count) {
        entry = self->names;
        do {
            if (func_020d0680(entry->text, name, func_020d0408(name)) == 0) {
                if (visible) {
                    self->nodes[i].visible = 1;
                    return;
                }
                self->nodes[i].visible = 0;
                return;
            }
            i++;
            entry++;
        } while (i < count);
    }
}
