/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

extern ModelDrawState gCurModel;
s32 SetMaterial(s16, s32, s32);
void MI_WaitDma(u32);
void MI_SendGXCommand(s32, u32, u32);
void DrawModel(s32, s32);

void DrawModel(s32 idx, s32 arg) {
    s32 i;
    DrawNode *node;
    s16 *list;
    node = &gCurModel.data->nodes[idx];
    if (node->meshCount > 0 && node->unk_3 == 1) {
        list = &gCurModel.data->meshLists[node->meshListNo];
        for (i = 0; i < node->meshCount; i++, list += 2) {
            DrawMaterial *mat = &gCurModel.model->materials[list[1]];
            if (mat->unk_2C != 0) {
                s32 t = gCurModel.data->meshes[list[0]].unk_2;
                if (t != 0x1f && !gBattle->unk_14_14) {
                    continue;
                }
                if (t == 0x1f && gBattle->unk_14_14) {
                    continue;
                }
                if (SetMaterial(list[0], idx, t) == 1) {
                    if (gCurModel.model->unk_0_4 == 0 && gCurModel.model->unk_0_6 == 5) {
                        s32 off;
                        DrawMaterial *mt;
                        s32 k;
                        mt  = &gCurModel.model->materials[list[1]];
                        k   = 0;
                        off = 0;
                        if (mt->unk_2C > 0) {
                            do {
                                if (mt->unk_4[k] != 0) {
                                    s32 m;
                                    s32 words = mt->unk_4[k] / 4;
                                    u32 *src  = (u32 *) ((u8 *) mt->unk_0 + (off / 4) * 4);
                                    for (m = 0; m < words; m++) {
                                        *(u32 *) REG_GXFIFO_ADDR = *src++;
                                    }
                                    gBattle->polygonCount += mt->polyCount;
                                    off += mt->unk_4[k];
                                }
                                k++;
                            } while (k < mt->unk_2C);
                        }
                    } else {
                        DrawDisplayList *dl;
                        MI_WaitDma(3);
                        dl = &gCurModel.data->displayLists[list[1]];
                        MI_SendGXCommand(3, dl->data, dl->size);
                    }
                }
            }
        }
    }
    MI_WaitDma(3);
    if (node->child != -1) {
        DrawModel(node->child, arg);
    }
    if (node->next != -1) {
        DrawModel(node->next, arg);
    }
}
