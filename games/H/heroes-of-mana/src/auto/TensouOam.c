/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct OamNode {
    s16 unk_0;
    s16 angle;
    s16 scaleX;
    s16 scaleY;
    u16 attr0;
    u16 attr1;
    u16 attr2;
    u8 unk_E;
    u8 sharesAffine;
    struct OamNode *next;
} OamNode;

typedef struct {
    u8 pad0[0x164];
    u16 *oam;
    u8 pad168[0x4B0 - 0x168];
} OamScreen;

typedef struct {
    OamNode *head;
    u8 pad4[0xF08 - 4];
} OamHead;

extern DisplayWork *gDisplay;
extern OamHead gPutObjSortHeads[];
extern s16 FX_SinCosTable_[];

s32 _s32_div_f(s32 angleIdx, s32 b);

void TensouOam(s32 screen) {
    u16 *oam;
    u16 affineNo;
    OamNode *node;
    u16 *affine;
    u16 affineCount;
    s16 i;
    u16 attr0;
    s16 scaleX;
    s16 scaleY;
    s32 angleIdx;
    s32 sinValue;
    s32 cosValue;

    oam         = ((OamScreen *) gDisplay)[screen].oam;
    affineNo    = 0;
    node        = gPutObjSortHeads[screen].head;
    affineCount = 0;
    affine      = oam;
    for (i = 0; i < 0x200; i++) {
        oam[i] = 0x200;
    }
    if (gPutObjLists[screen].count > 0x80) {
        gPutObjLists[screen].count = 0x80;
    }
    for (i = 0; i < gPutObjLists[screen].count; i++) {
        attr0 = node->attr0;
        if (attr0 & 0x300) {
            if (affineCount >= 0x20) {
                node = node->next;
                continue;
            }
            scaleX = node->scaleX;
            if ((scaleX < 0 ? -scaleX : scaleX) < 2 || (scaleY = node->scaleY, (scaleY < 0 ? -scaleY : scaleY) < 2)) {
                node = node->next;
                continue;
            }
            if (node->sharesAffine) {
                oam[0] = attr0;
                oam[1] = (node->attr1 & 0xC1FF) | ((affineNo - 1) << 9);
                oam[2] = node->attr2;
                oam += 4;
            } else {
                angleIdx   = (((u8) -node->angle << 8) >> 4) << 1;
                sinValue   = FX_SinCosTable_[angleIdx] << 8;
                cosValue   = FX_SinCosTable_[angleIdx + 1] << 8;
                affine[3]  = _s32_div_f(cosValue, scaleX) >> 4;
                affine[7]  = _s32_div_f(sinValue, scaleX) >> 4;
                affine[11] = -_s32_div_f(sinValue, scaleY) >> 4;
                affine[15] = _s32_div_f(cosValue, scaleY) >> 4;
                affineCount++;
                oam[0] = node->attr0;
                oam[1] = (node->attr1 & 0xC1FF) | (affineNo << 9);
                affineNo++;
                affine += 16;
                oam[2] = node->attr2;
                oam += 4;
            }
        } else {
            oam[0] = attr0;
            oam[1] = node->attr1;
            oam[2] = node->attr2;
            oam += 4;
        }
        node = node->next;
    }
    while ((s32) oam < (s32) (((OamScreen *) gDisplay)[screen].oam + 0x200)) {
        oam[0] = 0x200;
        oam[1] = 0;
        oam[2] = 0;
        oam += 4;
    }
    gPutObjLists[screen].count    = 0;
    gPutObjSortHeads[screen].head = NULL;
}
