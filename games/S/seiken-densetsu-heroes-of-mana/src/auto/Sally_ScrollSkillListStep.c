/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov112_state.h"

void Sally_RunFrame(void);
void Sally_RenderSkillRowNames(s32, s32, s32);

extern SallyList sSallyList;

s32 Sally_ScrollSkillListStep(s32 buttonId) {
    s32 i;

    switch (buttonId) {
        case 0x57:
            if (sSallyList.firstRow == 0) {
                return 0;
            }
            sSallyList.scrolling_s8 = 1;
            sSallyList.firstRow -= 1;
            Sally_RenderSkillRowNames(0, 0, 0);
            if (sSallyList.firstRow == 0) {
                for (i = 0; i < 0x18; i += 4) {
                    Sally_RunFrame();
                    sSallyScroll.scroll += 4;
                }
            } else {
                for (i = 0; i < 0x38; i += 8) {
                    Sally_RunFrame();
                    sSallyScroll.scroll += 8;
                }
            }
            sSallyList.scrolling_s8 = 0;
            if (sSallyList.firstRow == 0) {
                return 0;
            }
            break;
        case 0x58:
            if ((s32) (sSallyList.firstRow + 1) >= (sSallyList.rowCount - 1)) {
                return 0;
            }
            sSallyList.scrolling_s8 = 1;
            Sally_RenderSkillRowNames(2, 0, 0);
            if (sSallyList.firstRow == 0) {
                for (i = 0; i < 0x18; i += 4) {
                    Sally_RunFrame();
                    sSallyScroll.scroll -= 4;
                }
            } else {
                for (i = 0; i < 0x38; i += 8) {
                    Sally_RunFrame();
                    sSallyScroll.scroll -= 8;
                }
            }
            sSallyList.firstRow += 1;
            sSallyList.scrolling_s8 = 0;
            if ((s32) (sSallyList.firstRow + 1) >= (sSallyList.rowCount - 1)) {
                return 0;
            }
            break;
    }
    return 1;
}
