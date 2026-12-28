#include "m2c.h"

typedef struct {
    s8 name[0x20];
    s32 x;
    s32 y;
    s32 z;
    f32 angle;
    s32 id;
    s32 enabled;
} Point;

typedef struct {
    s8 name[0x18];
    s32 parent;
    u8 unk_1C[0x44];
} Node;

typedef struct {
    u8 unk_00[0xC4];
} NodeMatrix;

typedef struct {
    u8 unk_0000[0x64];
    u8 file[0x10];
    Node *nodes;
    s32 unk_0078;
    NodeMatrix *matrices;
    u8 unk_0080[0x1134];
} Model;

typedef struct {
    s32 modelCount;
    Model *models;
} Room;

typedef struct {
    u32 seed;
    u32 multiplier;
    u32 increment;
} Random;

typedef struct {
    s32 unk_0000;
    void *owner;
    Point doors[32];
    Point props[32];
    s32 doorCount;
    s32 propCount;
    Point spots[8];
    s32 spotCount;
    Point faces[8];
    s32 faceCount;
    s32 hasCamera;
    Point cameras[4];
    s16 hasStart;
    s16 unk_127E;
    Point start;
    s16 eventCount;
    s16 unk_12BA;
    Point events[26];
    u8 unk_186C[0x24];
    s32 effectCount;
    Point effects[12];
    Point items[32];
    s32 itemCount;
    f32 level;
    s32 isLoaded;
    s32 unk_2240;
    Random random;
} Map;

s32 func_01ff8f40(s32 c);
s32 func_0208c518(void *file);
void func_0208d890(Model *model);
void func_0209a0c0(const s8 *format, ...);
Room *func_0209bdfc(void *owner);
s32 func_0209c04c(s8 *text);
s32 func_0209d3ec(Map *self);
void func_0209d3f4(Map *self);
void func_0209d7ec(Map *self, NodeMatrix *matrix, Point *out, s8 *name);
void func_0209d828(Map *self, NodeMatrix *matrix, Point *out, s8 *name);
u32 func_020c2e14(void);
void func_020d0424(s8 *dst, const s8 *src);
s32 func_020d056c(const s8 *a, const s8 *b);
s32 func_020d0680(const s8 *a, const s8 *b, u32 count);
s8 *func_020d06f0(const s8 *text, const s8 *part);
extern const s8 data_020fada8[];
extern const s8 data_020fadb4[];
extern const s8 data_020fadc0[];
extern const s8 data_020fadcc[];
extern const s8 data_020fadd4[];
extern const s8 data_020faddc[];
extern const s8 data_020fade4[];
extern const s8 data_020fadec[];
extern const s8 data_020fadf0[];
extern const s8 data_020fadfc[];
extern const s8 data_020fae20[];
extern const s8 data_020fae28[];

static inline void Random_Init(Random *random, u32 seed) {
    random->seed       = seed;
    random->multiplier = 0x5D588B65;
    random->increment  = 0x269EC3;
}

void func_0209cb80(Map *self) {
    s16 hasTarget;
    s32 modelCount;
    Model *model;
    s32 i;
    s32 count;
    NodeMatrix *matrix;
    s32 j;
    Room *room;

    if (self->owner == 0 || self->isLoaded != 0) {
        return;
    }
    Random_Init(&self->random, func_020c2e14());
    room = func_0209bdfc(self->owner);
    if (func_0209d3ec(self) == 0) {
        model      = room->models;
        modelCount = room->modelCount;
        hasTarget  = 0;
        func_0208d890(model);
        for (i = 0; i < modelCount; i++, model++) {
            count  = func_0208c518(model->file);
            matrix = model->matrices;

            for (j = 0; j < count; j++, matrix++) {
                Node *node = &model->nodes[j];

                if (node->parent != 0) {
                    continue;
                }
                if (func_020d06f0(node->name, data_020fada8) != 0) {
                    self->hasStart = 1;
                    func_0209d828(self, matrix, &self->start, node->name);
                } else if (func_020d056c(node->name, data_020fadb4) == 0) {
                    self->hasCamera = 1;
                    func_0209d7ec(self, matrix, &self->cameras[0], node->name);
                } else if (func_020d056c(node->name, data_020fadc0) == 0) {
                    self->hasCamera = 1;
                    func_0209d7ec(self, matrix, &self->cameras[1], node->name);
                } else if (func_020d06f0(node->name, data_020fadcc) != 0) {
                    self->hasCamera = 1;
                    func_0209d7ec(self, matrix, &self->cameras[2], node->name);
                } else if (func_020d06f0(node->name, data_020fadd4) != 0) {
                    self->hasCamera = 1;
                    func_0209d7ec(self, matrix, &self->cameras[3], node->name);
                    hasTarget = 1;
                } else if (func_020d06f0(node->name, data_020faddc) != 0) {
                    self->hasCamera = 1;
                    func_0209d7ec(self, matrix, &self->cameras[2], node->name);
                } else if (func_020d0680(node->name, data_020fade4, 4) == 0) {
                    func_0209d828(self, matrix, &self->props[self->propCount], node->name);
                    self->propCount++;
                } else if (func_020d0680(node->name, data_020fadec, 3) == 0) {
                    func_0209d828(self, matrix, &self->doors[self->doorCount], node->name);
                    self->doorCount++;
                } else if (node->name[0] == 's' && func_01ff8f40(node->name[1]) != 0 && func_01ff8f40(node->name[2]) != 0) {
                    if (node->name[3] == 'f') {
                        func_0209d7ec(self, matrix, &self->faces[self->faceCount], node->name);
                        self->faceCount++;
                    } else {
                        func_0209d7ec(self, matrix, &self->spots[self->spotCount], node->name);
                        self->spotCount++;
                    }
                } else if (func_020d0680(node->name, data_020fadf0, 11) == 0 && func_01ff8f40(node->name[11]) != 0 &&
                           func_01ff8f40(node->name[12]) != 0 && func_01ff8f40(node->name[13]) != 0 &&
                           func_01ff8f40(node->name[14]) != 0) {
                    self->events[self->eventCount].id = (node->name[11] - '0') * 1000 + (node->name[12] - '0') * 100 +
                                                        (node->name[13] - '0') * 10 + (node->name[14] - '0');
                    func_0209a0c0(data_020fadfc, self->events[self->eventCount].id);
                    func_0209d828(self, matrix, &self->events[self->eventCount], node->name);
                    self->eventCount++;
                } else if (func_020d0680(node->name, data_020fae20, 6) == 0 && func_01ff8f40(node->name[6]) != 0 &&
                           func_01ff8f40(node->name[7]) != 0) {
                    self->items[self->itemCount].id = (node->name[6] - '0') * 10 + (node->name[7] - '0');
                    func_0209d828(self, matrix, &self->items[self->itemCount], node->name);
                    self->itemCount++;
                } else if (func_020d0680(node->name, data_020fae28, 10) == 0 && func_01ff8f40(node->name[10]) != 0 &&
                           func_01ff8f40(node->name[11]) != 0) {
                    self->effects[self->effectCount].id = (node->name[10] - '0') * 10 + (node->name[11] - '0');
                    func_0209d828(self, matrix, &self->effects[self->effectCount], node->name);
                    self->effectCount++;
                }
            }
        }
        if (hasTarget == 0) {
            func_020d0424(self->cameras[3].name, self->cameras[2].name);
            self->cameras[3].x       = self->cameras[2].x;
            self->cameras[3].y       = self->cameras[2].y;
            self->cameras[3].z       = self->cameras[2].z;
            self->cameras[3].angle   = self->cameras[2].angle;
            self->cameras[3].id      = self->cameras[2].id;
            self->cameras[3].enabled = self->cameras[2].enabled;
        }
        if (self->doorCount > 0) {
            s32 k;
            s8 *name;

            for (k = 0; k < self->doorCount; k++) {
                s8 *name = self->doors[k].name;

                self->doors[k].id = func_0209c04c(name + 3);
            }
        }
        if (self->propCount > 0) {
            s8 *name;
            s32 k;

            for (k = 0; k < self->propCount; k++) {
                s8 *name = self->props[k].name;

                self->props[k].id = func_0209c04c(name + 4);
            }
        }
        if (self->spotCount > 0) {
            s32 k;
            s8 *name;

            for (k = 0; k < self->spotCount; k++) {
                name = self->spots[k].name;

                self->spots[k].id = (name[1] - '0') * 10 + (name[2] - '0');
            }
        }
        if (self->faceCount > 0) {
            s8 *name;
            s32 k;

            for (k = 0; k < self->faceCount; k++) {
                name = self->faces[k].name;

                self->faces[k].id = (name[1] - '0') * 10 + (name[2] - '0');
            }
        }
    }
    func_0209d3f4(self);
    self->level    = 31.0f;
    self->isLoaded = 1;
}
