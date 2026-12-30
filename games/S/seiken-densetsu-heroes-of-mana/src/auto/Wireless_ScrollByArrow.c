#include "m2c.h"
void Wireless_DrawPeerRow(s32, s32);
void Wireless_UpdateFrame(void);
typedef struct {
    u8 totalRows;
    u8 topRow;
    s16 scrollOffset;
    u32 unk_4;
    u32 flags;
    u8 unk_C[6];
    s16 visibleRows;
} ListScrollbar;
s32 Wireless_ScrollByArrow(s32 direction, ListScrollbar *scrollbar) {
    s32 i;
    switch (direction) {
        case 0:
            if (scrollbar->topRow == 0) {
                return 0;
            }
            scrollbar->flags |= 0x100;
            scrollbar->topRow--;
            Wireless_DrawPeerRow(0, 0);
            scrollbar->scrollOffset = -0x30;
            for (i = 0; i < 0x30; i += 4) {
                Wireless_UpdateFrame();
                scrollbar->scrollOffset += 4;
            }
            scrollbar->flags &= ~0x100;
            scrollbar->scrollOffset = 0;
            if (scrollbar->topRow == 0) {
                return 0;
            }
            break;
        case 1:
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            scrollbar->flags |= 0x100;
            Wireless_DrawPeerRow(3, 0);
            for (i = 0; i < 0x30; i += 4) {
                Wireless_UpdateFrame();
                scrollbar->scrollOffset -= 4;
            }
            scrollbar->topRow++;
            scrollbar->scrollOffset = 0;
            scrollbar->flags &= ~0x100;
            if (scrollbar->topRow + scrollbar->visibleRows >= scrollbar->totalRows) {
                return 0;
            }
            break;
        default:
            break;
    }
    return 1;
}
