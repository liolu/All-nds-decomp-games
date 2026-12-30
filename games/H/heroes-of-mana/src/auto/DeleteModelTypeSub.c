/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct ModelTypeNode {
    u32 type : 2;
    u32 modelNo : 10;
    u32 unk_0_12 : 20;
    u32 unk_4;
    void *texAddr;
    void *plttBase;
    void *plttAddr;
    void *data;
    struct ModelTypeNode *next;
} ModelTypeNode;

void ReleaseTexAreaOne(void *);
void DeleteTexPalMap(void *, void *);
void OS_FreeToHeap(s32, s32, void *);

void DeleteModelTypeSub(s32 type, s32 modelNo, ModelTypeNode **link) {
    ModelTypeNode *node = *link;
    if (node != 0) {
        if (type == node->type && modelNo == node->modelNo) {
            ReleaseTexAreaOne(node->texAddr);
            DeleteTexPalMap(node->plttBase, node->plttAddr);
            if (node->data != 0) {
                OS_FreeToHeap(0, -1, node->data);
                node->data = 0;
            }
            *link = node->next;
            if (node != 0) {
                OS_FreeToHeap(0, -1, node);
            }
        } else {
            DeleteModelTypeSub(type, modelNo, &node->next);
        }
    }
}
