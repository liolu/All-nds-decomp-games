#include "m2c.h"

typedef struct Node_02000e54 {
    s32 unk0;
    struct Node_02000e54 *next;
} Node_02000e54;

Node_02000e54 *func_02000f6c(Node_02000e54 *heap, s32 size);
Node_02000e54 *func_02001034(Node_02000e54 *heap, s32 size);

Node_02000e54 *func_02000f14(Node_02000e54 *heap, s32 size) {
    Node_02000e54 *n;
    s32 sz;
    if (heap != NULL) {
        sz = (size + 3) & ~3;
        n  = func_02000f6c(heap, sz + 8);
        if (n == NULL) {
            n = func_02001034(heap, sz + 8);
        }
        if (n != NULL) {
            n->next    = NULL;
            n->next    = heap->next;
            heap->next = n;
            return n;
        }
    }
    return NULL;
}
