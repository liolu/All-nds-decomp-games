#include "m2c.h"

typedef struct NNSFndLink {
    s32 prevObject;
    s32 nextObject;
} NNSFndLink;

typedef struct NNSFndList {
    s32 headObject;
    s32 tailObject;
    u16 numObjects;
    u16 offset;
} NNSFndList;

s32 NNS_FndGetNextListObject(NNSFndList *list, s32 object) {
    if (object == 0) {
        return list->headObject;
    }
    return ((NNSFndLink *) (object + list->offset))->nextObject;
}
