/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern void MIi_CpuClear16(s32, void *, s32);
extern void MIi_CpuCopy16(void *, void *, s32);
extern void OS_FreeToHeap(s32, s32, void *);
extern s32 SearchCanUseVramNo(u16, u16);
extern s32 SetGageKazuOne(s32, u8 *);
extern u8 *OS_AllocFromHeap(s32, s32, s32);
extern StaticSprite *SetNoAnimeObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern DisplayWork *gDisplay;
extern u8 sNumberFontTiles[];
extern u8 sNumberFontTiles2[];
extern u8 sNumberFontOffsetTable[];

StaticSprite *SetKazuByObj(s32 value, s32 x, s32 y, s32 font, u32 flags, s32 priority, s32 screen, s32 lifeTime) {
    s32 big;
    s32 digitCount;
    u8 *tiles;
    u8 *digits;
    s32 i;
    s32 charCount;
    s32 charNo;
    s32 rightAlign;
    u16 j;
    s32 bit;
    s32 tileOffset;
    StaticSprite *sprite;

    digits     = OS_AllocFromHeap(0, -1, 10);
    big        = flags & 0xF;
    rightAlign = 1;
    if (flags & 0xF0) {
        rightAlign = 0;
    }
    if (value == -1) {
        for (i = 0; i < 4; i++) {
            digits[i] = i;
        }
        digitCount = 2;
        tiles      = sNumberFontTiles;
        tiles += 0x140;
        big = 0;
    } else {
        digitCount = SetGageKazuOne(value, digits);
        if (big != 0) {
            tiles = sNumberFontTiles2;
        } else {
            tiles = sNumberFontTiles + (sNumberFontOffsetTable[font] << 5);
        }
    }
    charCount = 1;
    if (big != 0) {
        charCount <<= 1;
    }
    charNo = SearchCanUseVramNo(charCount, screen);
    for (j = 0; charCount > j; j++) {
        bit = charNo + j;
        *(u8 *) ((u8 *) (screen * 0x4B0) + (s32) gDisplay + bit / 8 + 0x580) |= 1 << (bit & 7);
    }
    if (big != 0) {
        tileOffset = charNo << 5;
        MIi_CpuClear16(0, (u32 *) gDisplay->eng[screen].chr + tileOffset, 0x100);
        for (i = 0; i < digitCount; i++) {
            MIi_CpuCopy16(tiles + (digits[i] << 5), (u32 *) gDisplay->eng[screen].chr + tileOffset + i * 8, 0x20);
            MIi_CpuCopy16(tiles + 0x400 + (digits[i] << 5), (u32 *) gDisplay->eng[screen].chr + tileOffset + 0x20 + i * 8,
                          0x20);
        }
        if (rightAlign != 0) {
            sprite          = SetNoAnimeObject(charNo, charCount, *(u16 *) ((u8 *) gDisplay + screen * 0x4B0 + 0x56A),
                                               x - digitCount * 4, y - 8, 1, 2, priority, screen, lifeTime);
            sprite->offsetX = digitCount * 4;
            sprite->offsetY = 8;
        } else {
            sprite = SetNoAnimeObject(charNo, charCount, *(u16 *) ((u8 *) gDisplay + screen * 0x4B0 + 0x56A), x, y - 8, 1, 2,
                                      priority, screen, lifeTime);
            sprite->offsetX = 0;
            sprite->offsetY = 8;
        }
    } else {
        tileOffset = charNo << 5;
        MIi_CpuClear16(0, (u32 *) gDisplay->eng[screen].chr + tileOffset, 0x80);
        for (i = 0; i < digitCount; i++) {
            MIi_CpuCopy16(tiles + (digits[i] << 5), (u32 *) gDisplay->eng[screen].chr + tileOffset + i * 8, 0x20);
        }
        if (rightAlign != 0) {
            sprite          = SetNoAnimeObject(charNo, charCount, *(u16 *) ((u8 *) gDisplay + screen * 0x4B0 + 0x56A),
                                               x - digitCount * 4, y - 4, 1, 1, priority, screen, lifeTime);
            sprite->offsetX = digitCount * 4;
            sprite->offsetY = 4;
        } else {
            sprite = SetNoAnimeObject(charNo, charCount, *(u16 *) ((u8 *) gDisplay + screen * 0x4B0 + 0x56A), x, y - 4, 1, 1,
                                      priority, screen, lifeTime);
            sprite->offsetX = 0;
            sprite->offsetY = 4;
        }
    }
    if (digits != 0) {
        OS_FreeToHeap(0, -1, digits);
    }
    return sprite;
}
