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

struct Command {
    u8 type;
    u8 unk_01;
    u16 size;
    s16 a[3];
    s16 b[3];
    s16 c[3];
};

struct Geometry {
    u8 unk_00[0x14];
    s32 commands;
};

struct Slot {
    Geometry *geometry;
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
    u8 unk_00[0x10];
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 size;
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
    u8 unk_0C[0x1C];
    s32 value;
    u8 unk_2C[9];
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
int func_02063b10(Object *self, s64 key, s32 *value);
int func_02056e6c(Object *self, s64 key, s32 *value);
}

static inline int GetCount(Model *m) {
    return m->unk_0C != 0 ? m->resource->count : 0;
}
static inline Material *GetMaterial(Model *m, int i) {
    return m->slots != NULL ? &m->slots[i].material : 0;
}
static inline Geometry *GetGeometry(Model *m, int i) {
    return m->slots != NULL ? m->slots[i].geometry : 0;
}
static inline void Set2(s32 *d, s32 a, s32 b) {
    d[0] = a;
    d[1] = b;
}
static inline void Set3(s32 *d, s32 a, s32 b, s32 c) {
    d[0] = a;
    d[1] = b;
    d[2] = c;
}
static inline void Set4(s32 *d, s32 a, s32 b, s32 c, s32 e) {
    d[0] = a;
    d[1] = b;
    d[2] = c;
    d[3] = e;
}
static inline int GetColorA(Model *m, int i, u16 *v) {
    if (m->slots == NULL || (i < 0 && (u32) i >= m->slotCount)) {
        return 0;
    }
    *v = m->slots[i].material.colorA;
    return 1;
}
static inline int GetColorB(Model *m, int i, u16 *v) {
    if (m->slots == NULL || (i < 0 && (u32) i >= m->slotCount)) {
        return 0;
    }
    Slot *s = &m->slots[i];
    if (s->material.mode == 1) {
        return 0;
    }
    *v = s->material.colorB;
    return 1;
}
static inline int GetColorC(Model *m, int i, u16 *v) {
    if (m->slots == NULL || (i < 0 && (u32) i >= m->slotCount)) {
        return 0;
    }
    Slot *s = &m->slots[i];
    if (s->material.mode != 3) {
        return 0;
    }
    *v = s->material.colorC;
    return 1;
}
static inline int GetAlpha(Model *m, int i, s16 *v) {
    if (m->slots == NULL || (i < 0 && (u32) i >= m->slotCount)) {
        return 0;
    }
    *v = m->slots[i].material.alpha;
    return 1;
}

int func_02056e6c(Object *self, s64 key, s32 *value) {
    int type;
    int index;
    int group;
    Geometry *geo;
    Model *model;
    Model *model2;
    int count;
    int i;
    Node *end;
    Material *m;
    Node *n;
    Chunk *chunk;
    Table *table;
    s32 *offsets;
    Group *g;
    int slot;
    u16 v;
    s16 v2;
    Command *c;
    if (func_02063b10(self, key, value) != 0) {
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
                case 0x17: {
                    Resource *r = self->model->resource;
                    value[0]    = r->posX;
                    value[1]    = r->posY;
                    value[2]    = r->posZ;
                    return 1;
                }
                case 0x18:
                    value[0] = self->model->resource->size;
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
                                value[0] = m->offsetX;
                                value[1] = m->offsetY;
                                break;
                            case 0x11:
                                value[0] = m->scaleX;
                                value[1] = m->scaleY;
                                break;
                            case 0x12:
                                value[0] = m->angle;
                                break;
                            case 0x13:
                                value[0] = m->pivotX;
                                value[1] = m->pivotY;
                                break;
                            case 0x14:
                                value[0] = m->unk_40;
                                value[1] = m->unk_44;
                                break;
                            case 0x15:
                                value[0] = m->unk_48;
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
                        value[0] = n->value;
                        return 1;
                    }
                }
            }
            break;
        }
        case 1: {
            model2 = self->model;
            chunk  = &model2->resource->chunk;
            if (chunk->offset == 0) {
                return 1;
            }
            table   = (Table *) ((u8 *) chunk + chunk->offset);
            offsets = table->offsets;
            if (index >= 0 && index < table->count) {
                g    = (Group *) ((u8 *) table + offsets[index]);
                slot = (u16) g->items[0];
                switch (type) {
                    case 0:
                    case 4:
                    case 5: {
                        if (GetColorA(model2, slot, &v)) {
                            *(u16 *) value = v;
                            return 1;
                        }
                        break;
                    }
                    case 2: {
                        if (GetColorB(model2, slot, &v)) {
                            *(u16 *) value = v;
                            return 1;
                        }
                        break;
                    }
                    case 3: {
                        if (GetColorC(model2, slot, &v)) {
                            *(u16 *) value = v;
                            return 1;
                        }
                        break;
                    }
                    case 1:
                    case 6:
                    case 7: {
                        if (GetAlpha(model2, slot, &v2)) {
                            value[0] = v2;
                            return 1;
                        }
                        break;
                    }
                    case 8:
                    case 9:
                    case 10: {
                        geo = GetGeometry(model2, slot);
                        c   = (Command *) ((u8 *) geo + geo->commands);
                        for (;;) {
                            switch (c->type) {
                                case 5:
                                case 6:
                                    if (type == 8) {
                                        Set4(value, c->a[0], c->a[1], c->a[2], 0x1000);
                                        return 1;
                                    }
                                    if (type == 9) {
                                        Set4(value, c->b[0], c->b[1], c->b[2], 0x1000);
                                        return 1;
                                    }
                                    if (type == 10 && c->type == 6) {
                                        Set4(value, c->c[0], c->c[1], c->c[2], 0x1000);
                                        return 1;
                                    }
                                    break;
                            }
                            if (c->size == 0) {
                                break;
                            }
                            c = (Command *) ((u8 *) c + c->size);
                        }
                        break;
                    }
                }
                return 0;
            }
            break;
        }
    }
    return 0;
}
