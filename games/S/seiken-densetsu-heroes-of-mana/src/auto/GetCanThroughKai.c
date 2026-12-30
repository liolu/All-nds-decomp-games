/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 _s32_div_f(s32, s32);

s32 GetCanThroughKai(s32 x, s32 y, s32 mask, s32 sx, s32 sy) {
    BattleState *battle;
    s32 maxStep;
    s32 height;
    s32 i;
    s32 bit;
    u32 *entry;
    u32 levels;
    u8 *grid;
    u16 offset;
    battle  = gBattle;
    maxStep = _s32_div_f(0x5000, 0x28 << *((s32 *) battle->terrainModel));
    if (mask != -1) {
        u32 bits = *(u32 *) (battle->terrainGrid + *(u16 *) (battle->terrainGrid + (sy * 0x28 + sx) * 2));
        if (bits & 1) {
            return 0;
        }
        bits &= ~0xff000000;
        bits &= mask;
        if (bits != 0) {
            return bits;
        }
    }
    grid   = battle->terrainGrid;
    offset = *(u16 *) (grid + (y * 0x28 + x) * 2);
    entry  = (u32 *) (grid + offset);
    levels = *entry;
    entry++;
    bit = 1;
    for (i = 0; i < 0x18; i++, bit <<= 1) {
        if (levels & bit) {
            if (mask & bit) {
                height = *entry;
                break;
            }
            entry++;
        }
    }
    if (i == 0x18) {
        return 0;
    }
    offset = *(u16 *) (grid + (sy * 0x28 + sx) * 2);
    levels = *(u32 *) (grid + offset);
    if (levels & 1) {
        return 0;
    }
    entry = (u32 *) (grid + offset + 4);
    bit   = 1;
    for (i = 0; i < 0x18; i++, bit <<= 1) {
        if (levels & bit) {
            s32 diff = height - *entry;
            if (diff < 0) {
                diff = -diff;
            }
            if (diff < maxStep) {
                return bit;
            }
            entry++;
        }
    }
    return 0;
}
