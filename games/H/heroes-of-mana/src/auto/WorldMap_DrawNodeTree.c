#include "m2c.h"

typedef struct ModelNode {
    s8 id;
    s8 pad_1;
    s8 childNo;
    s8 siblingNo;
    s8 hasMesh;
    s8 meshCount;
    s8 meshStart;
    u8 pad_7[0x28 - 7];
} ModelNode;

typedef struct DisplayList {
    s32 data;
    s32 size;
} DisplayList;

typedef struct Model {
    u8 pad_0[0x30];
    DisplayList *displayLists;
    u8 pad_34[0xc];
    ModelNode *nodes;
    u8 pad_44[4];
    s32 *meshIndices;
} Model;

s32 WorldMap_ApplyMaterial(Model *, s32, s32, s32);
void MI_SendGXCommand(s32, s32, s32);
void MI_WaitDma(s32);

void WorldMap_DrawNodeTree(Model *model, s32 nodeNo, s32 actorModel) {
    s32 i;
    ModelNode *node = &model->nodes[nodeNo];
    s32 materialIdx;
    s32 listIdx;
    if (node->meshCount > 0 && node->hasMesh == 1) {
        materialIdx = node->meshStart;
        i           = 0;
        listIdx     = materialIdx + 1;
        if (node->meshCount > 0) {
            do {
                if (WorldMap_ApplyMaterial(model, model->meshIndices[materialIdx], actorModel, node->id) == 1) {
                    MI_SendGXCommand(3, model->displayLists[model->meshIndices[listIdx]].data,
                                     model->displayLists[model->meshIndices[listIdx]].size);
                    MI_WaitDma(3);
                }
                i++;
                materialIdx += 2;
                listIdx += 2;
            } while (i < node->meshCount);
        }
    }
    if (node->childNo != -1) {
        WorldMap_DrawNodeTree(model, node->childNo, actorModel);
    }
    if (node->siblingNo == -1) {
        return;
    }
    WorldMap_DrawNodeTree(model, node->siblingNo, actorModel);
}
