#include "m2c.h"

typedef struct {
    u32 pressedButton : 8;
    u32 isScrolling : 1;
    u32 unk_9 : 23;
} ScrollFlags;
typedef struct {
    u8 totalRows;
    u8 topRow;
    s16 scrollY;
    u8 unk_4[4];
    ScrollFlags flags;
    u8 unk_C[0x12 - 0xc];
    s16 visibleRows;
} Scrollbar;

void Option_RenderEventRowName(s32, s32, s32);
void Option_RunFrame(void);

s32 Option_ScrollListLine(s32 button, Scrollbar *bar) {
    s32 i;

    switch (button) {
        case 0x2b:
            if (bar->topRow == 0) {
                return 0;
            }
            bar->flags.isScrolling = 1;
            bar->topRow--;
            Option_RenderEventRowName(0, 0, 0);
            bar->scrollY = -0x18;
            for (i = 0; i < 0x18; i += 4) {
                Option_RunFrame();
                bar->scrollY += 4;
            }
            bar->flags.isScrolling = 0;
            bar->scrollY           = 0;
            if (bar->topRow == 0) {
                return 0;
            }
            break;
        case 0x2c:
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            bar->flags.isScrolling = 1;
            Option_RenderEventRowName(0xb, 0, 0);
            for (i = 0; i < 0x18; i += 4) {
                Option_RunFrame();
                bar->scrollY -= 4;
            }
            bar->topRow++;
            bar->scrollY           = 0;
            bar->flags.isScrolling = 0;
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            break;
        case 0:
            if (bar->topRow == 0) {
                return 0;
            }
            bar->flags.isScrolling = 1;
            for (i = 0; i < 0x10; i += 4) {
                Option_RunFrame();
                bar->scrollY -= 4;
            }
            bar->flags.isScrolling = 0;
            bar->topRow--;
            if (bar->topRow == 0) {
                return 0;
            }
            break;
        case 1:
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            bar->flags.isScrolling = 1;
            for (i = 0; i < 0x10; i += 4) {
                Option_RunFrame();
                bar->scrollY += 4;
            }
            bar->topRow++;
            bar->flags.isScrolling = 0;
            if (bar->topRow + bar->visibleRows >= bar->totalRows) {
                return 0;
            }
            break;
    }
    return 1;
}
