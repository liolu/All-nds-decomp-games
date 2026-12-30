#include "m2c.h"

/* node of a model animation */
typedef struct ModelNode {
    u8 pad_0[0x28];
    u8 track0[0xC];
    u8 track1[0xC];
    u8 track2[0xC];
    u8 pad_4C[0x24];
} ModelNode;

typedef struct ModelAnim {
    u8 pad_0[0x38];
    s32 nodeCount;
    ModelNode *nodes;
} ModelAnim;

typedef struct Model {
    u32 : 1;
    u32 animated : 1;
    u32 : 30;
    u8 pad_4[0x48];
    ModelAnim *anim;
} Model;

s32 WorldMap_SampleAnimTrack(s32, void *, s32);
extern Model sWorldMapModels[];

void WorldMap_UpdateModelAnims(void) {
    s32 i;
    s32 j;
    ModelAnim *anim;
    Model *model;
    ModelNode *node;

    model = sWorldMapModels;
    for (i = 0; i < 8; i++, model++) {
        if (model->animated) {
            anim = model->anim;
            for (j = 0; j < anim->nodeCount; j++) {
                node = &anim->nodes[j];
                WorldMap_SampleAnimTrack((s32) node->track0, anim, 1);
                WorldMap_SampleAnimTrack((s32) node->track1, anim, 1);
                WorldMap_SampleAnimTrack((s32) node->track2, anim, 1);
            }
        }
    }
}
