/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Node {
    u32 y : 8;
    u32 mode : 2;
    u32 objMode : 2;
    u32 mosaic : 1;
    u32 colors : 1;
    u32 shape : 2;
    u32 x : 9;
    u32 affine : 5;
    u32 size : 2;
    u32 attr2;         // 0x04
    u16 matrixIndex;   // 0x08
    struct Node *next; // 0x0C
} Node;

typedef struct Group {
    u16 count;         // 0x00
    u16 start;         // 0x02
    u16 drawn;         // 0x04
    u16 active;        // 0x06
    Node *nodes;       // 0x08
    Node *affineNodes; // 0x0C
    Node *lastNode;    // 0x10
    Node *lastAffine;  // 0x14
} Group;

typedef struct Matrix {
    s32 m[4];  // 0x00
    u16 index; // 0x10: slot in the hardware table, 0xFFFF = none
} Matrix;

typedef struct Manager {
    Group *groups;                                 // 0x00
    u16 capacity;                                  // 0x04
    u16 used;                                      // 0x06
    Node *nodes;                                   // 0x08
    u16 groupCount;                                // 0x0C
    u16 matrixCapacity;                            // 0x0E
    u16 matrixCount;                               // 0x10
    u16 nextMatrix;                                // 0x12
    Matrix *matrices;                              // 0x14
    u16 (*getCapacity)(void);                      // 0x18
    u16 (*getMatrixCapacity)(void);                // 0x1C
    void (*writeNode)(const Node *node, u16 slot); // 0x20
    u16 (*writeMatrix)(Matrix *matrix, u16 slot);  // 0x24
    u16 nextGroup;                                 // 0x28
} Manager;

extern const Node data_02096ea0;

static inline void Manager_LinkAffineNodes(Manager *self) {
    u16 i;
    for (i = 0; i < self->groupCount; i++) {
        Group *group = &self->groups[i];
        s32 count;
        Node *last;
        Node *first;
        Node *node;
        node  = group->affineNodes;
        first = NULL;
        last  = NULL;
        count = 0;
        while (node != NULL) {
            u16 index = self->matrices[node->matrixIndex].index;
            if (index != 0xFFFF) {
                if (first == NULL) {
                    first = node;
                }
                node->affine = index;
                last         = node;
                count++;
            } else {
                if (last != NULL) {
                    last->next = node->next;
                }
                self->used--;
            }
            node = node->next;
        }
        if (count != 0) {
            last->next   = group->nodes;
            group->nodes = first;
            group->count += count;
            group->affineNodes = NULL;
        }
    }
}

static inline void Manager_UpdateMatrices(Manager *self) {
    u16 slot;
    u16 index;
    u16 count;
    u16 capacity;
    count = self->matrixCount;
    if (count == 0) {
        return;
    }
    index    = self->nextMatrix;
    slot     = 0;
    capacity = self->getMatrixCapacity();
    while (slot < count && slot < capacity) {
        Matrix *matrix;
        if (index >= count) {
            index = 0;
        }
        matrix        = &self->matrices[index];
        matrix->index = self->writeMatrix(matrix, slot);
        index++;
        slot++;
    }
    self->nextMatrix = index;
    Manager_LinkAffineNodes(self);
}

static inline void Manager_Share(Manager *self) {
    u16 i;
    u16 index;
    Group *group;
    u16 total;
    u16 capacity;
    total    = 0;
    capacity = self->getCapacity();
    for (i = 0; i < self->groupCount; i++) {
        self->groups[i].active = 0;
    }
    index = self->nextGroup;
    while (total < self->used) {
        if (index >= self->groupCount) {
            index = 0;
        }
        group = &self->groups[index];
        if (group->count != 0) {
            u16 rest;
            group->active   = 1;
            self->nextGroup = index;
            rest            = capacity - total;
            if (group->count <= rest) {
                group->start = 0;
                group->drawn = group->count;
            } else {
                if ((group->drawn + group->start) / group->count > 0) {
                    self->nextGroup = index + 1;
                }
                group->start = (group->drawn + group->start) % group->count;
                group->drawn = rest;
                break;
            }
            total += group->drawn;
        }
        index++;
    }
}

static inline u16 Manager_WriteGroup(Manager *self, Group *group, u16 slot, u16 capacity) {
    u16 skip;
    u16 count;
    Node *node;
    skip = group->start;
    node = group->nodes;
    while (skip != 0) {
        node = node->next;
        skip--;
    }
    count = group->drawn;
    while (count != 0 && capacity - slot > 0) {
        self->writeNode(node, slot);
        node = node->next;
        if (node == NULL) {
            node = group->nodes;
        }
        count--;
        slot++;
    }
    return slot;
}

static inline void Manager_Hide(Manager *self, u16 slot, u16 capacity) {
    while (slot < capacity) {
        self->writeNode(&data_02096ea0, slot);
        slot++;
    }
}

void func_02021fc4(Manager *self) {
    u16 slot     = 0;
    u16 capacity = self->getCapacity();
    if (self->used != 0) {
        u16 i;
        Manager_UpdateMatrices(self);
        Manager_Share(self);
        for (i = 0; i < self->groupCount; i++) {
            Group *group = &self->groups[i];
            if (group->active) {
                slot = Manager_WriteGroup(self, group, slot, capacity);
            }
        }
    }
    Manager_Hide(self, slot, capacity);
}
