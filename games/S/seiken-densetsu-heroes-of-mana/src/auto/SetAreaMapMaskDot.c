/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern u8 sMapMaskDotTable[];

static inline u32 *MaskMapAddr(s32 x, s32 y) {
    return (u32 *) ((u8 *) ((u32 *) (0x6208000 + ((x & 0xF8) << 2)) + ((y & 0xF8) << 5)) + ((y & 7) << 2));
}

void SetAreaMapMaskDot(s32 x, s32 y, s32 radius) {
    u32 shift;
    s32 size;
    s32 i;
    s32 j;
    u32 row;
    s64 maskHigh;
    s64 maskLow;
    u32 *dest1;
    u32 *dest0;
    u32 *src;
    s32 col;
    s32 dotY;
    s32 dotX;
    s32 line;
    s32 line2;
    s32 tileX;
    s32 tileY;
    u8 *offsets;

    if (radius > 7) {
        radius = 7;
    }
    x -= radius * 8 + 4;
    size = radius * 2 + 1;
    y -= radius * 8 + 4;
    shift = (u32) (x << 29) >> 27;
    if (gBattle->fogMaskStored != 0) {
        for (j = 0; j < size; j++) {
            tileY = y + j * 8;
            for (i = 0; i < size; i++) {
                tileX = x + i * 8;
                if (tileX >= -7 && tileX < 256 && tileY >= -7 && tileY < 192) {
                    offsets = sMapMaskDotTable + radius * 2;
                    src     = (u32 *) (((u8 *) gBattle->sightMask) + (offsets[0] + i) * 32 + (offsets[1] + j) * 1024);
                    for (line = 0; line < 8; src++, line++) {
                        for (col = 0; col < 8; col++) {
                            dotX = col + tileX;
                            if (dotX >= 0 && dotX < 256 && (line + tileY) >= 0 && (line + tileY) < 192) {
                                if ((*src & (0xF << (col * 4))) == 0) {
                                    ((u8 *) gBattle->fogMask)[(dotX + ((line + tileY) << 8)) >> 3] &= ~(1 << (dotX & 7));
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        for (j = 0; j < size; j++) {
            tileY = y + j * 8;
            for (i = 0; i < size; i++) {
                tileX = x + i * 8;
                if (tileX >= -7 && tileX < 256) {
                    offsets = sMapMaskDotTable + radius * 2;
                    src     = (u32 *) (((u8 *) gBattle->sightMask) + (offsets[0] + i) * 32 + (offsets[1] + j) * 1024);
                    for (line2 = 0; line2 < 8; src++, line2++) {
                        dotY = line2 + tileY;
                        if (dotY >= 0 && dotY < 256) {
                            dest0    = MaskMapAddr(tileX, dotY);
                            dest1    = MaskMapAddr(tileX + 8, dotY);
                            row      = *src;
                            maskLow  = row << shift;
                            maskHigh = row >> (32 - shift);
                            maskLow |= (1 << shift) - 1;
                            maskHigh |= -1 << shift;
                            if (tileX >= 0) {
                                *dest0 &= maskLow;
                            }
                            if ((tileX + 8) < 256) {
                                *dest1 &= maskHigh;
                            }
                        }
                    }
                }
            }
        }
    }
}
