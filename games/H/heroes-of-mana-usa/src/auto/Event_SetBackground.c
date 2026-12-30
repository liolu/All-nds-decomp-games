/* compiler: 2.0/sp1p5 */
#include "hwregs.h"
#include "m2c.h"
#include "ov119_state.h"

u16 *G2S_GetBG3ScrPtr();
u16 *G2_GetBG3ScrPtr();
void Event_LoadBackgroundImage(s32, s32, s8, s32);

void Event_SetBackground(s32 image1, s32 image2, s32 screenNo, s8 isHorizontal) {
    u16 *screen;
    u16 tile;
    s32 i;
    s32 j;
    s32 offset;
    s8 *rowCache;

    Event_LoadBackgroundImage(image1, screenNo, isHorizontal, 0);
    Event_LoadBackgroundImage(image2, screenNo, isHorizontal, 1);
    rowCache = (s8 *) &sEventWork;
    for (i = 0; i < 0x40; i++) {
        rowCache[0x452] = -1;
        rowCache[0x492] = -1;
        rowCache++;
    }
    if (screenNo == 0) {
        sEventWork.bgImageMain = isHorizontal;
        if (isHorizontal == 0) {
            *(volatile u16 *) REG_BG3CNT_ADDR = (*(volatile u16 *) REG_BG3CNT_ADDR & 0x43) | 0x1E80 | 0x8000;
        } else {
            *(volatile u16 *) REG_BG3CNT_ADDR = (*(volatile u16 *) REG_BG3CNT_ADDR & 0x43) | 0x1E80 | 0x4000;
        }
        screen = G2_GetBG3ScrPtr();
    } else {
        sEventWork.bgImageSub = isHorizontal;
        if (isHorizontal == 0) {
            *(volatile u16 *) REG_DB_BG3CNT_ADDR = (*(volatile u16 *) REG_DB_BG3CNT_ADDR & 0x43) | 0x1E80 | 0x8000;
        } else {
            *(volatile u16 *) REG_DB_BG3CNT_ADDR = (*(volatile u16 *) REG_DB_BG3CNT_ADDR & 0x43) | 0x1E80 | 0x4000;
        }
        screen = G2S_GetBG3ScrPtr();
    }
    tile = 0;
    if (isHorizontal == 0) {
        for (i = 0; i < 0x18; i++) {
            for (j = 0; j < 0x20; j++) {
                *screen++ = tile;
                tile++;
            }
        }
        tile |= 0x1000;
        for (j = 0; j < 0x20; j++) {
            *screen++ = tile;
            tile++;
        }
        tile = 0x1000;
        for (i = 0; i < 0x17; i++) {
            for (j = 0; j < 0x20; j++) {
                *screen++ = tile;
                tile++;
            }
        }
        return;
    }
    for (i = 0; i < 0x20; i++) {
        j      = 0;
        offset = 0;
        for (; j < 0x19; j++) {
            screen[offset] = tile;
            tile++;
            offset += 0x20;
        }
        screen += 1;
    }
    tile |= 0x1000;
    j = 0;
    i = 0;
    for (; j < 0x19; j++) {
        screen[i + 0x3E0] = tile;
        tile++;
        i += 0x20;
    }
    screen += 0x3E1;
    {
        s32 rowOffset;
        s32 column;
        tile = 0x1000;
        for (column = 0; column < 0x1F; column++) {
            j         = 0;
            rowOffset = 0;
            for (; j < 0x19; j++) {
                screen[rowOffset] = tile;
                tile++;
                rowOffset += 0x20;
            }
            screen += 1;
        }
    }
}
