#include "m2c.h"
#include "ov111.h"

void WorldMap_DrawCaptionSprites(s32 captionNo) {
    s32 y;
    s32 i;
    u32 *objWords;
    OamEntry *obj;
    s32 x;
    MapLayer *caption;
    s32 mode;
    s32 flip;
    u32 attr;

    if (sWorldMapCaptions[(u32) captionNo].active == 0) {
        return;
    }
    caption  = &sWorldMapCaptions[captionNo];
    objWords = (u32 *) &caption->objs[0].u;
    obj      = caption->objs;
    for (i = 0; i < 16; i++, objWords += 2, obj++) {
        if (((OamEntry *) (objWords - 1))->u.b.tile != 0 && caption->visible) {
            attr = obj->attr01;
            y    = attr & 0xFF;
            x    = ((attr & 0x01FF0000) >> 16) + 0x50 + caption->xOffset;
            if (caption->topScreen == 0) {
                y += 0xA2;
            } else {
                y += 0xA;
            }
            flip = caption->flip ? 1 : 0;
            mode = attr & 0x300;
            if (mode != 0x100 && mode != 0x300) {
                mode |= attr & 0x30000000;
            }
            WorldMap_AddOamEntry(x, y, 0xF, obj->u.attr2 & 0x3FF, mode, attr & 0xC000C000, 1, flip);
        }
    }
}
