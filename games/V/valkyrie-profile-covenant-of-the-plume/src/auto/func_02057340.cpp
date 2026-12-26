/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Material {
    s32 unk_00;
    u8 mode;
    u8 unk_05;
    s16 alpha;
    u16 colorA;
    u16 colorB;
    u16 unk_0C;
    u16 colorC;
    u8 unk_10[0x14];
    s32 offsetX;
    s32 offsetY;
    s32 scaleX;
    s32 scaleY;
    s32 angle;
    s32 pivotX;
    s32 pivotY;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    u8 id;
    u8 unk_4D[3];
};

struct Slot {
    s32 unk_00;
    Material material;
    u8 unk_54[8];
};

struct Table {
    u8 unk_00[0x10];
    u32 count;
    s32 offsets[1];
};

struct Group {
    u8 unk_00[0x30];
    s32 count;
    u32 items[1];
};

struct Chunk {
    s32 unk_00;
    s32 offset;
};

struct Resource {
    u8 unk_00[0x20];
    u16 count;
    u8 unk_22[6];
    Chunk chunk;
};

struct Model {
    u8 unk_00[8];
    Resource *resource;
    s32 unk_0C;
    u8 unk_10[8];
    u32 slotCount;
    Slot *slots;
};

struct Node {
    virtual int v00();
    virtual int v04();
    virtual int v08();
    virtual int v0C();
    virtual int v10();
    virtual int v14();
    virtual int v18();
    virtual int getType();
    Node *prev;
    Node *next;
    u8 unk_0C[0x29];
    u8 id;
};

struct Object {
    u8 unk_000[0x108];
    Model *model;
    u8 unk_10C[0x2C];
    u8 list[8];
    Node *first;
};

extern "C" {
int func_02063c04(Object *self, s64 key, s32 *value);
void func_02065930(Node *node, s32 value);
int func_02057340(Object *self, s64 key, s32 *value);
}

static inline int GetCount(Model *m) {
    int n = 0;
    if (m->unk_0C != 0) {
        n = m->resource->count;
    }
    return n;
}
static inline Material *GetMaterial(Model *m, int i) {
    return m->slots != NULL ? &m->slots[i].material : 0;
}
static inline void Set2(s32 *d, s32 a, s32 b) {
    d[0] = a;
    d[1] = b;
}
static inline void SetColorA(Model *m, int i, u16 v) {
    if (m->slots == NULL || (i < 0 && (u32) i >= m->slotCount)) {
        return;
    }
    m->slots[i].material.colorA = v;
}
static inline void SetColorB(Model *m, int i, u16 v) {
    if (m->slots == NULL || (i < 0 && (u32) i >= m->slotCount)) {
        return;
    }
    Slot *s = &m->slots[i];
    if (s->material.mode != 1) {
        s->material.colorB = v;
    }
}
static inline void SetColorC(Model *m, int i, u16 v) {
    if (m->slots == NULL || (i < 0 && (u32) i >= m->slotCount)) {
        return;
    }
    Slot *s = &m->slots[i];
    if (s->material.mode == 3) {
        s->material.colorC = v;
    }
}
static inline void SetAlpha(Model *m, int i, s16 v) {
    if (m->slots == NULL || (i < 0 && (u32) i >= m->slotCount)) {
        return;
    }
    m->slots[i].material.alpha = v;
}

int func_02057340(Object *self, s64 key, s32 *value) {
    int count;
    Model *model;
    Model *model2;
    u32 item;
    int type;
    int index;
    int i2;
    int count2;
    Material *m;
    Group *g;
    Table *table;
    u32 *items;
    int group;
    Chunk *chunk;
    u16 mask;
    u32 slot;
    Node *end;
    s32 *offsets;
    Node *n;
    int i;
    if (func_02063c04(self, key, value) != 0) {
        return 1;
    }
    index = (u16) (key >> 16);
    type  = (u16) key;
    group = (int) ((key >> 32) & 0xFFFF);
    switch (group) {
        case 0: {
            switch (type) {
                case 0xE:
                    return 1;
                case 0xF:
                    return 1;
            }
            model = self->model;
            count = GetCount(model);
            if (type >= 0x10 && type <= 0x15) {
                for (i = 0; i < count; i++) {
                    m = GetMaterial(model, i);
                    if (index == m->id) {
                        switch (type) {
                            case 0x10:
                                Set2(&m->offsetX, value[0], value[1]);
                                break;
                            case 0x11:
                                Set2(&m->scaleX, value[0], value[1]);
                                break;
                            case 0x12:
                                m->angle = value[0];
                                break;
                            case 0x13:
                                Set2(&m->pivotX, value[0], value[1]);
                                break;
                            case 0x14:
                                Set2(&m->unk_40, value[0], value[1]);
                                break;
                            case 0x15:
                                m->unk_48 = value[0];
                                break;
                        }
                    }
                }
                return 1;
            }
            if (type == 0x16) {
                end = (Node *) self->list;
                for (n = self->first; n != end; n = n->next) {
                    if (n->getType() == 1 && index == n->id) {
                        func_02065930(n, value[0]);
                    }
                }
                return 1;
            }
            break;
        }
        case 1: {
            chunk = &self->model->resource->chunk;
            if (chunk->offset == 0) {
                return 1;
            }
            table   = (Table *) ((u8 *) chunk + chunk->offset);
            offsets = table->offsets;
            model2  = *(Model *volatile *) &self->model;
            if (index >= 0 && index < table->count) {
                g      = (Group *) ((u8 *) table + offsets[index]);
                count2 = g->count;
                items  = g->items;
                for (i = 0; i < count2; i++, items++) {
                    item = *items;
                    mask = (u16) (item >> 16);
                    slot = (u16) item;
                    if (mask & (1 << type)) {
                        switch (type) {
                            case 0:
                            case 4:
                            case 5:
                                SetColorA(model2, slot, *(u16 *) value);
                                break;
                            case 2:
                                SetColorB(model2, slot, *(u16 *) value);
                                break;
                            case 3:
                                SetColorC(model2, slot, *(u16 *) value);
                                break;
                            case 1:
                            case 6:
                            case 7:
                                SetAlpha(model2, slot, value[0]);
                                break;
                        }
                    }
                }
                return 1;
            }
            break;
        }
    }
    return 0;
}
