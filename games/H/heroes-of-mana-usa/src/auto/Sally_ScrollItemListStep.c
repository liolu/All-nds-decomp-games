#include "m2c.h"
#include "ov112_state.h"

void Sally_RunFrame(void);
void Sally_RenderItemRowName(s32, s32, s32);
extern SallyList sSallyList;

s32 Sally_ScrollItemListStep(s32 a) {
    s32 i;
    switch (a) {
        case 0x45:
            if (sSallyList.firstRow == 0) {
                return 0;
            }
            sSallyList.scrolling_s8 = 1;
            sSallyList.firstRow -= 1;
            Sally_RenderItemRowName(0, 0, 0);
            sSallyScroll.scroll = -0x18;
            i                   = 0;
            do {
                Sally_RunFrame();
                i += 4;
                sSallyScroll.scroll += 4;
            } while (i < 0x18);
            sSallyList.scrolling_s8 = 0;
            sSallyScroll.scroll     = 0;
            if (sSallyList.firstRow == 0) {
                return 0;
            }
            break;
        case 0x46:
            if (sSallyList.firstRow + 4 >= sSallyList.rowCount - 1) {
                return 0;
            }
            sSallyList.scrolling_s8 = 1;
            Sally_RenderItemRowName(5, 0, 0);
            i = 0;
            do {
                Sally_RunFrame();
                i += 4;
                sSallyScroll.scroll -= 4;
            } while (i < 0x18);
            sSallyList.firstRow += 1;
            sSallyScroll.scroll     = 0;
            sSallyList.scrolling_s8 = 0;
            if (sSallyList.firstRow + 4 >= sSallyList.rowCount - 1) {
                return 0;
            }
            break;
    }
    return 1;
}
