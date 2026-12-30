/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad[8];
    u16 chrCount[2][2];
} SpriteSlot;

void KeepMaxChr(u8 *animeData, SpriteSlot *slot) {
    u16 i;
    u16 j;
    s32 maxChr;
    s32 frameCount;
    u8 *header;

    header = animeData;
    maxChr = 0;
    animeData += *(u16 *) (animeData + 2);
    frameCount = *(u16 *) animeData;
    for (i = 0; i < frameCount; i++) {
        if (maxChr < *(u16 *) (animeData + *(u16 *) (animeData + 2 + i * 2))) {
            maxChr = *(u16 *) (animeData + *(u16 *) (animeData + 2 + i * 2));
        }
    }
    if (*(u16 *) (header + 4) & 0x8000) {
        maxChr *= 2;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            slot->chrCount[i][j] = (u16) maxChr;
        }
    }
}
