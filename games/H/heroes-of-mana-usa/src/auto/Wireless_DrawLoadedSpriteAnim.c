/* compiler: 2.0/sp1p5 -flag no-opt_strength_reduction */
#include "hwregs.h"
#include "m2c.h"
#include "ov121_state.h"

extern WirelessPeerList sWirelessPeerList;
extern St_ov121_020f6d60 sWirelessWork;

static inline void writeSpriteAttributes(u32 count, s32 x, s32 y, s32 prio, u32 hflip, u32 vflip, u32 size, u32 shape,
                                         s32 tile, s32 pal) {
    u32 form;
    u32 flip;
    WirelessOamEntry *sprite;

    form = shape << 14;
    form |= size << 30;
    flip = hflip << 28;
    flip |= vflip << 29;
    sprite         = &sWirelessWork.oam[count];
    sprite->attr01 = flip | ((form | ((y & 0xff) | 0x2000)) | ((x & 0x1ff) << 16));
    sprite->attr2  = (tile | (prio << 10)) | (pal << 12);
}

void Wireless_DrawLoadedSpriteAnim(s32 x, s32 y, s32 animNo, s32 prio) {
    s32 i;
    s32 start;
    s32 count;
    s32 totalWeight;
    s32 weight;
    s32 roll;
    u32 oamNo;
    s32 partNo;
    WirelessCommonPart *part;

    count       = sWirelessPeerList.snk[animNo].count;
    start       = sWirelessPeerList.snk[animNo].start;
    totalWeight = 0;
    for (i = 0; i < count; i++) {
        totalWeight += sWirelessPeerList.frames[start + i].weight;
    }
    roll   = *(s32 *) HW_VBLANK_COUNT_BUF % totalWeight;
    weight = 0;
    for (i = 0; i < count; i++) {
        weight += sWirelessPeerList.frames[start + i].weight;
        if (roll < weight) {
            break;
        }
    }
    i      = sWirelessPeerList.frames[start + i].cell;
    count  = sWirelessPeerList.sn2[i].count;
    start  = sWirelessPeerList.sn2[i].start;
    partNo = start;
    for (i = 0; i < count; i++) {
        oamNo = sWirelessWork.cnt;
        part  = &sWirelessPeerList.parts[partNo];
        writeSpriteAttributes(oamNo, x + sWirelessPeerList.parts[start + i].x, y + sWirelessPeerList.parts[start + i].y, prio,
                              part->hflip, part->vflip, part->size, part->shape,
                              (sWirelessPeerList.parts[start + i].tile * 2 + 0x7F0) / 2, part->pal);
        partNo++;
        sWirelessWork.cnt++;
    }
}
