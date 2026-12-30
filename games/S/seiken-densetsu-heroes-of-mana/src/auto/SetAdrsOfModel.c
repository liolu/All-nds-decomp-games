/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

typedef struct ModelAnim {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
} ModelAnim;

typedef struct ModelFile {
    u8 p0[0xa];
    u16 partCount;
    u32 unk_0C;
    u32 unk_10;
    u32 unk_14;
    u32 *partOffsets;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u8 p28[8];
    u32 unk_30;
    u32 unk_34;
    u8 p38[0x50 - 0x38];
    ModelAnim *anim;
    u32 unk_54;
} ModelFile;

void SetAdrsOfModel(ModelFile *model) {
    s32 offset;
    s32 i;
    ModelAnim *anim;
    u32 base = (u32) model;

    model->unk_0C += base;
    model->unk_10 += base;
    model->unk_14 += base;
    model->partOffsets = (u32 *) ((u32) model->partOffsets + base);
    model->unk_1C += base;
    model->unk_20 += base;
    model->unk_24 += base;
    model->unk_30 += base;
    model->unk_34 += base;
    if (model->anim != NULL) {
        anim        = (ModelAnim *) ((u32) model->anim + base);
        model->anim = anim;
        anim->unk_4 += base;
        model->anim->unk_8 += base;
        model->anim->unk_C += base;
    }
    if (model->unk_54 != 0) {
        model->unk_54 += base;
    }
    i = 0;
    if ((s32) model->partCount > 0) {
        offset = i;
        do {
            i += 1;
            *(s32 *) ((u8 *) model->partOffsets + offset) =
                (s32) ((u8 *) model + *(s32 *) ((u8 *) model->partOffsets + offset));
            offset += 0x28;
        } while (i < model->partCount);
    }
}
