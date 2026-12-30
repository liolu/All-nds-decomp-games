/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

typedef struct {
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
} Bounds16;

typedef struct {
    u16 vram[2][2];
    u16 size[2][2];
    u16 pal[2];
    u8 unk_14[0x18 - 0x14];
    u8 side[2];
    u16 id;
    u8 cur;
    u8 unk_1d;
    u16 wait;
    u16 cell;
    u8 unk_22[0x26 - 0x22];
    u16 last[2];
    u8 pri;
    u8 unk_2b[3];
    u8 f2e_0 : 1;
    u8 flipX : 1;
    u8 f2e_2 : 5;
    u8 semi : 1;
    u8 window : 1;
    u8 twice : 1;
    u8 affine : 1;
    u8 mosaic : 1;
    u8 fit : 1;
    u8 f2f_5 : 1;
    u8 ownPal : 1;
    u8 f2f_7 : 1;
    u8 unk_30[2];
    s16 rot;
    s16 sx;
    s16 sy;
    u8 unk_38[0x3e - 0x38];
    s16 z;
    u8 unk_40[0x4d - 0x40];
    u8 useCall;
    u8 unk_4e[2];
    void *arg;
    int state;
    void (*call)(void *, int *, void *);
} Aob2Work;

extern DisplayWork *gDisplay;
extern u8 sOamWidthTable[][4];
extern u8 sOamHeightTable[][4];
extern s16 sSpriteSinTable[];
extern s16 sSpriteCosTable[];

void ResetVramMapX(int, int, int);
u16 SearchCanUseVramNo(int, int);
void MIi_CpuCopy16(void *, void *, int);
void setPutObjData2(u16, int);

/* copies 256-colour cells and moves the used pixels to the given palette row */
static inline void CopyChr256(u8 *chars, int no, u32 *dst, int size, int paletteNo) {
    u8 *node;
    u32 v;
    s32 j;
    s32 i;
    s32 cosValue;
    node = chars + no * 64;
    for (i = 0; i < size >> 2; i++) {
        v = 0;
        for (j = 0; j < 4; j++, node++) {
            cosValue = *node;
            if (cosValue != 0) {
                v |= (cosValue | paletteNo) << (j * 8);
            }
        }
        *dst++ = v;
    }
}

void PutShapeForAob2data(Aob2Work *sprite, s16 x, s16 y, s16 z, u16 *data, Bounds16 *bounds, Bounds16 *pivot, u16 screen) {
    s32 sinValue;
    u16 oamAttr1;
    int paletteOffset;
    u8 *chars;
    PutObjNode *node;
    u16 k;
    int cosValue;
    s32 offsetX;
    u16 oamCount;
    u16 tiles;
    u16 i;
    u16 nodeCount;
    int oamAttr2;
    s16 rot;
    s16 sx;
    s16 sy;
    s16 lastSx;
    s16 lastSy;
    int change;
    int paletteNo;
    int oamAttr0;
    u16 vramNo;
    s32 offsetY;
    int rotX;
    u16 newVramNo;
    int rotY;
    u16 halfH;
    u16 tileH;
    u16 tileW;
    u16 halfW;
    int full;
    nodeCount = gPutObjLists[screen].count;
    lastSy = lastSx = 0x7FFF;
    if (gBattle->unk_14_0) {
        change = 1;
    } else if (sprite->cell != sprite->last[screen]) {
        change = 1;
    } else {
        change = 0;
    }
    if (x > 0x140 || x < -0x40 || y > 0xE0 || y < -0x40) {
        return;
    }
    chars = (u8 *) data + data[0];
    if (sprite->cell >= data[2]) {
        return;
    }
    if (data[2] & 0x8000) {
        full = 1;
    } else {
        full = 0;
    }
    if (change) {
        sprite->side[screen] ^= 1;
        sprite->state = -1;
        if (sprite->vram[screen][sprite->side[screen]] != 0xFFFF) {
            ResetVramMapX(sprite->vram[screen][sprite->side[screen]], sprite->size[screen][sprite->side[screen]], screen);
            sprite->vram[screen][sprite->side[screen]] = 0xFFFF;
        }
        newVramNo                                  = SearchCanUseVramNo(sprite->size[screen][sprite->side[screen]], screen);
        sprite->vram[screen][sprite->side[screen]] = newVramNo;
        for (k = 0; k < sprite->size[screen][sprite->side[screen]]; k++) {
            gDisplay->eng[screen].map[(newVramNo + k) / 8] |= 1 << ((newVramNo + k) & 7);
        }
    } else {
        if (sprite->vram[screen][sprite->side[screen] ^ 1] != 0xFFFF) {
            ResetVramMapX(sprite->vram[screen][sprite->side[screen] ^ 1], sprite->size[screen][sprite->side[screen] ^ 1],
                          screen);
            sprite->vram[screen][sprite->side[screen] ^ 1] = 0xFFFF;
        }
    }
    vramNo        = sprite->vram[screen][sprite->side[screen]];
    node          = &gPutObjLists[screen].nodes[gPutObjLists[screen].count];
    data          = (u16 *) ((u8 *) data + (data + 3)[sprite->cell]);
    paletteOffset = sprite->pal[screen];
    paletteNo     = paletteOffset;
    oamCount      = *data;
    data++;
    if (full) {
        paletteNo = paletteOffset >> 4;
    }
    paletteOffset = (paletteOffset & 0xF) << 4;
    if (pivot != 0 && sprite->affine) {
        x += (pivot->x1 + pivot->x0) / 2;
        y += (pivot->y1 + pivot->y0) / 2;
    }
    for (i = 0; i < oamCount; i++) {
        oamAttr0 = data[0];
        oamAttr1 = data[1];
        oamAttr2 = data[2];
        data += 3;
        offsetX = oamAttr1 & 0x1FF;
        if (offsetX > 0xFF) {
            offsetX -= 0x200;
        }
        offsetY = oamAttr0 & 0xFF;
        if (offsetY > 0x7F) {
            offsetY -= 0x100;
        }
        if (sprite->flipX) {
            offsetX = -(offsetX + ((u8 *) sOamWidthTable[oamAttr0 >> 14])[oamAttr1 >> 14] * 8);
            oamAttr1 ^= 0x1000;
        }
        tileH = ((u8 *) sOamHeightTable[oamAttr0 >> 14])[oamAttr1 >> 14];
        tileW = ((u8 *) sOamWidthTable[oamAttr0 >> 14])[oamAttr1 >> 14];
        tiles = tileW * tileH;
        if (full) {
            tiles *= 2;
        }
        if (offsetY + y < -0x40) {
            if (change) {
                if (full == 0) {
                    MIi_CpuCopy16(chars + (oamAttr2 & 0x3FF) * 32, gDisplay->eng[screen].chr + vramNo * 128, tiles * 32);
                } else {
                    CopyChr256(chars, oamAttr2 & 0x3FF, (u32 *) (gDisplay->eng[screen].chr + vramNo * 128), tiles * 32,
                               paletteOffset);
                }
            }
            vramNo += (tiles + 3) / 4;
            continue;
        }
        if (sprite->affine) {
            halfW = tileW * 4;
            rot   = sprite->rot & 0xFF;
            halfH = tileH * 4;
            sx    = sprite->sx;
            sy    = sprite->sy;
            if (pivot != 0) {
                offsetX -= (pivot->x1 + pivot->x0) / 2;
                offsetY -= (pivot->y1 + pivot->y0) / 2;
            }
            if (sprite->fit) {
                rotX = sx * (offsetX + halfW) / 290;
                rotY = sy * (offsetY + halfH) / 290;
            } else {
                rotX = sx * (offsetX + halfW) >> 8;
                rotY = sy * (offsetY + halfH) >> 8;
            }
            sinValue = sSpriteSinTable[rot];
            cosValue = sSpriteCosTable[rot];
            offsetY  = (s16) ((rotY * cosValue - rotX * sinValue) >> 8) - halfH;
            offsetX  = (s16) ((rotX * cosValue + rotY * sinValue) >> 8) - halfW;
            if (sprite->twice) {
                offsetY -= halfH;
                offsetX -= halfW;
                halfW *= 2;
                halfH *= 2;
            }
            if (bounds != 0) {
                if (bounds->y0 > offsetY) {
                    bounds->y0 = offsetY;
                }
                if (bounds->y1 < offsetY + (u16) (halfH * 2)) {
                    bounds->y1 = offsetY + (u16) (halfH * 2);
                }
                if (bounds->x0 > offsetX) {
                    bounds->x0 = offsetX;
                }
                if (bounds->x1 < offsetX + (u16) (halfW * 2)) {
                    bounds->x1 = offsetX + (u16) (halfW * 2);
                }
            }
            offsetX += x;
            offsetY += y;
            node->attr0 = (oamAttr0 & 0xDF00) | (offsetY & 0xFF) | 0x100 | (sprite->twice << 9);
            node->attr1 = (oamAttr1 & 0xFE00) | (offsetX & 0x1FF);
            if (sprite->ownPal) {
                node->attr2 = vramNo | (paletteNo << 12) | (sprite->pri << 10);
            } else {
                node->attr2 = vramNo | ((oamAttr2 & 0xF000) + (paletteNo << 12)) | (sprite->pri << 10);
            }
            node->rot = rot;
            if (oamAttr1 & 0x1000) {
                node->offsetX = -sx;
            } else {
                node->offsetX = sx;
            }
            if (oamAttr1 & 0x2000) {
                node->offsetY = -sy;
            } else {
                node->offsetY = sy;
            }
        } else {
            if (bounds != 0) {
                if (bounds->y0 > offsetY) {
                    bounds->y0 = offsetY;
                }
                if (bounds->y1 < offsetY + ((u8 *) sOamHeightTable[oamAttr0 >> 14])[oamAttr1 >> 14] * 8) {
                    bounds->y1 = offsetY + ((u8 *) sOamHeightTable[oamAttr0 >> 14])[oamAttr1 >> 14] * 8;
                }
                if (bounds->x0 > offsetX) {
                    bounds->x0 = offsetX;
                }
                if (bounds->x1 < offsetX + ((u8 *) sOamWidthTable[oamAttr0 >> 14])[oamAttr1 >> 14] * 8) {
                    bounds->x1 = offsetX + ((u8 *) sOamWidthTable[oamAttr0 >> 14])[oamAttr1 >> 14] * 8;
                }
            }
            offsetX += x;
            offsetY += y;
            node->attr0 = (offsetY & 0xFF) | (oamAttr0 & 0xDF00);
            node->attr1 = (offsetX & 0x1FF) | (oamAttr1 & 0xFE00);
            if (sprite->ownPal) {
                node->attr2 = vramNo | (paletteNo << 12) | (sprite->pri << 10);
            } else {
                node->attr2 = vramNo | ((oamAttr2 & 0xF000) + (paletteNo << 12)) | (sprite->pri << 10);
            }
        }
        if (sprite->semi) {
            node->attr0 |= 0x400;
        }
        if (sprite->window) {
            node->attr0 |= 0x800;
        }
        if (sprite->mosaic) {
            node->attr0 |= 0x1000;
        }
        node->attr0 |= full << 13;
        if (offsetY < 0xC0 && offsetX < 0x100) {
            node->depth = z + sprite->z;
            node->pri   = sprite->pri;
            node->next  = 0;
            if (node->offsetX == lastSx && node->offsetY == lastSy) {
                node->same = 1;
            } else {
                node->same = 0;
                lastSx     = node->offsetX;
                lastSy     = node->offsetY;
            }
            nodeCount++;
            node++;
        }
        if (change) {
            if (full == 0) {
                MIi_CpuCopy16(chars + (oamAttr2 & 0x3FF) * 32, gDisplay->eng[screen].chr + vramNo * 128, tiles * 32);
            } else {
                CopyChr256(chars, oamAttr2 & 0x3FF, (u32 *) (gDisplay->eng[screen].chr + vramNo * 128), tiles * 32,
                           paletteOffset);
            }
        }
        vramNo += (tiles + 3) / 4;
    }
    if (sprite->useCall) {
        sprite->call(sprite->arg, &sprite->state,
                     gDisplay->eng[screen].chr + sprite->vram[screen][sprite->side[screen]] * 128);
    }
    if (nodeCount - gPutObjLists[screen].count != 0) {
        setPutObjData2(nodeCount - gPutObjLists[screen].count, screen);
    }
    sprite->last[screen] = sprite->cell;
}
