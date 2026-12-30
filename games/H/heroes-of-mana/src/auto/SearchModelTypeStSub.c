/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct ModelKind {
    u32 type : 2;
    u32 attr : 10;
    u32 unk_0_12 : 20;
    u8 pad[0x14];
    struct ModelKind *next;
} ModelKind;
ModelKind *SearchModelTypeStSub(u32 type, u32 attr, ModelKind *node) {
    if (node == NULL) {
        return NULL;
    }
    if (type == node->type && attr == node->attr) {
        return node;
    }
    return SearchModelTypeStSub(type, attr, node->next);
}
