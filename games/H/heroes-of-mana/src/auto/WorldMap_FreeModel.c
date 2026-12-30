#include "m2c.h"

typedef struct {
    u8 pad[0x20];
    s32 keyCount0;
    s32 keys0;
    s32 keyCount1;
    s32 keys1;
    s32 keyCount2;
    s32 keys2;
    s32 nodeCount;
    s32 nodes;
} ModelAnim;

typedef struct {
    u32 loaded : 1;
    u32 animated : 1;
    u8 pad[0x14 - 4];
    s32 matrixCount;
    s32 matrixNodeIds;
    s32 textureCount;
    s32 textures;
    s32 paletteCount;
    s32 palettes;
    s32 displayListCount;
    struct {
        void *data;
        s32 size;
    } *displayLists;
    s32 materialCount;
    s32 materials;
    s32 nodeCount;
    s32 nodes;
    s32 meshIndexCount;
    s32 meshIndices;
    ModelAnim *anim;
} Model;

void OS_FreeToHeap(s32, s32, void *);

void WorldMap_FreeModel(Model *model) {
    s32 i;
    if (model->animated) {
        if (model->anim->nodeCount) {
            OS_FreeToHeap(0, -1, (void *) model->anim->nodes);
        }
        if (model->anim->keyCount2) {
            OS_FreeToHeap(0, -1, (void *) model->anim->keys2);
        }
        if (model->anim->keyCount1) {
            OS_FreeToHeap(0, -1, (void *) model->anim->keys1);
        }
        if (model->anim->keyCount0) {
            OS_FreeToHeap(0, -1, (void *) model->anim->keys0);
        }
        OS_FreeToHeap(0, -1, model->anim);
    }
    if (model->meshIndexCount) {
        OS_FreeToHeap(0, -1, (void *) model->meshIndices);
    }
    if (model->nodeCount) {
        OS_FreeToHeap(0, -1, (void *) model->nodes);
    }
    if (model->materialCount) {
        OS_FreeToHeap(0, -1, (void *) model->materials);
    }
    for (i = 0; i < model->displayListCount; i++) {
        OS_FreeToHeap(0, -1, model->displayLists[i].data);
    }
    if (model->displayListCount) {
        OS_FreeToHeap(0, -1, model->displayLists);
    }
    if (model->paletteCount) {
        OS_FreeToHeap(0, -1, (void *) model->palettes);
    }
    if (model->textureCount) {
        OS_FreeToHeap(0, -1, (void *) model->textures);
    }
    if (model->matrixCount) {
        OS_FreeToHeap(0, -1, (void *) model->matrixNodeIds);
    }
    model->loaded   = 0;
    model->animated = 0;
}
