#include "m2c.h"

typedef struct {
    u8 totalRows;
    u8 topRow;
    s16 scrollOffset;
    u32 unk_4;
    u32 unk_8_0 : 8;
    u32 isScrolling : 1;
    u32 unk_8_9 : 23;
    u8 unk_C[6];
    s16 visibleRows;
} ListScrollbar;
void FreeBattle_UpdateFrame(void);

s32 FreeBattle_ScrollByArrow(s32 buttonId, ListScrollbar *scrollbar) {
    s32 i;
    switch (buttonId) {
        case 7:
            if (scrollbar->topRow == 0) {
                return 0;
            }
            scrollbar->isScrolling = 1;
            scrollbar->topRow--;
            scrollbar->scrollOffset = -24;
            for (i = 0; i < 24; i += 4) {
                FreeBattle_UpdateFrame();
                scrollbar->scrollOffset += 4;
            }
            scrollbar->isScrolling  = 0;
            scrollbar->scrollOffset = 0;
            if (scrollbar->topRow == 0) {
                return 0;
            }
            break;
        case 8:
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            scrollbar->isScrolling = 1;
            for (i = 0; i < 24; i += 4) {
                FreeBattle_UpdateFrame();
                scrollbar->scrollOffset -= 4;
            }
            scrollbar->topRow++;
            scrollbar->scrollOffset = 0;
            scrollbar->isScrolling  = 0;
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            break;
        case 10:
            if (scrollbar->topRow == 0) {
                return 0;
            }
            scrollbar->isScrolling = 1;
            scrollbar->topRow--;
            scrollbar->scrollOffset = -64;
            for (i = 0; i < 64; i += 8) {
                FreeBattle_UpdateFrame();
                scrollbar->scrollOffset += 8;
            }
            scrollbar->isScrolling  = 0;
            scrollbar->scrollOffset = 0;
            if (scrollbar->topRow == 0) {
                return 0;
            }
            break;
        case 11:
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            scrollbar->isScrolling = 1;
            for (i = 0; i < 64; i += 8) {
                FreeBattle_UpdateFrame();
                scrollbar->scrollOffset -= 8;
            }
            scrollbar->topRow++;
            scrollbar->scrollOffset = 0;
            scrollbar->isScrolling  = 0;
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            break;
    }
    return 1;
}
