#include "m2c.h"

typedef struct {
    u8 totalRows;
    u8 topRow;
    s16 scrollOffset;
    s32 unk_4;
    s32 flags;
    u8 unk_C[6];
    s16 visibleRows;
} ListScrollbar;

void Wifi_UpdateFrame(void);
void Wifi_DrawRewardRow(s32, s32);
void Wifi_DrawList3Row(s32, s32, s32);
void Wifi_DrawList4Row(s32, s32, s32);
void Wifi_DrawList5Row(s32, s32, s32);

s32 Wifi_ScrollByArrow(s32 buttonId, ListScrollbar *scrollbar) {
    s32 i;
    switch (buttonId) {
        default:
            break;
        case 23:
            if (scrollbar->topRow == 0) {
                return 0;
            }
            scrollbar->flags |= 0x100;
            scrollbar->topRow--;
            Wifi_DrawRewardRow(0, 0);
            scrollbar->scrollOffset = -24;
            i                       = 0;
            do {
                Wifi_UpdateFrame();
                i += 4;
                scrollbar->scrollOffset += 4;
            } while (i < 24);
            scrollbar->flags &= ~0x100;
            scrollbar->scrollOffset = 0;
            if (scrollbar->topRow == 0) {
                return 0;
            }
            break;
        case 24:
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            scrollbar->flags |= 0x100;
            Wifi_DrawRewardRow(0xb, 0);
            i = 0;
            do {
                Wifi_UpdateFrame();
                i += 4;
                scrollbar->scrollOffset -= 4;
            } while (i < 24);
            scrollbar->topRow++;
            scrollbar->scrollOffset = 0;
            scrollbar->flags &= ~0x100;
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            break;
        case 31:
            if (scrollbar->topRow == 0) {
                return 0;
            }
            scrollbar->flags |= 0x100;
            scrollbar->topRow--;
            Wifi_DrawList3Row(0, 0, 0);
            scrollbar->scrollOffset = -72;
            i                       = 0;
            do {
                Wifi_UpdateFrame();
                i += 8;
                scrollbar->scrollOffset += 8;
            } while (i < 72);
            scrollbar->flags &= ~0x100;
            scrollbar->scrollOffset = 0;
            if (scrollbar->topRow == 0) {
                return 0;
            }
            break;
        case 32:
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            scrollbar->flags |= 0x100;
            Wifi_DrawList3Row(5, 0, 0);
            i = 0;
            do {
                Wifi_UpdateFrame();
                i += 8;
                scrollbar->scrollOffset -= 8;
            } while (i < 72);
            scrollbar->topRow++;
            scrollbar->scrollOffset = 0;
            scrollbar->flags &= ~0x100;
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            break;
        case 38:
            if (scrollbar->topRow == 0) {
                return 0;
            }
            scrollbar->flags |= 0x100;
            scrollbar->topRow--;
            Wifi_DrawList4Row(0, 0, 0);
            scrollbar->scrollOffset = -48;
            i                       = 0;
            do {
                Wifi_UpdateFrame();
                i += 8;
                scrollbar->scrollOffset += 8;
            } while (i < 48);
            scrollbar->flags &= ~0x100;
            scrollbar->scrollOffset = 0;
            if (scrollbar->topRow == 0) {
                return 0;
            }
            break;
        case 39:
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            scrollbar->flags |= 0x100;
            Wifi_DrawList4Row(5, 0, 0);
            i = 0;
            do {
                Wifi_UpdateFrame();
                i += 8;
                scrollbar->scrollOffset -= 8;
            } while (i < 48);
            scrollbar->topRow++;
            scrollbar->scrollOffset = 0;
            scrollbar->flags &= ~0x100;
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            break;
        case 44:
            if (scrollbar->topRow == 0) {
                return 0;
            }
            scrollbar->flags |= 0x100;
            scrollbar->topRow--;
            Wifi_DrawList5Row(0, 0, 0);
            scrollbar->scrollOffset = -168;
            i                       = 0;
            do {
                Wifi_UpdateFrame();
                i += 8;
                scrollbar->scrollOffset += 8;
            } while (i < 168);
            scrollbar->flags &= ~0x100;
            scrollbar->scrollOffset = 0;
            if (scrollbar->topRow == 0) {
                return 0;
            }
            break;
        case 45:
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            scrollbar->flags |= 0x100;
            Wifi_DrawList5Row(2, 0, 0);
            i = 0;
            do {
                Wifi_UpdateFrame();
                i += 8;
                scrollbar->scrollOffset -= 8;
            } while (i < 168);
            scrollbar->topRow++;
            scrollbar->scrollOffset = 0;
            scrollbar->flags &= ~0x100;
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            break;
    }
    return 1;
}
