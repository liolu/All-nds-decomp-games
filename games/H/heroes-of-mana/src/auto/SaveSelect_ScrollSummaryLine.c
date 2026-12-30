#include "m2c.h"
#include "ov114_state.h"

void SaveSelect_RunFrame(void);
extern SaveSelectScroll sSaveSelectScroll;

s32 SaveSelect_ScrollSummaryLine(s32 mode) {
    s32 i;
    s32 t;
    switch (mode) {
        case 0:
            if (sSaveSelectWork.summaryTopLine == 0) {
                return 0;
            }
            i = 0;
            do {
                SaveSelect_RunFrame();
                i += 4;
                sSaveSelectScroll.scrollY -= 4;
            } while (i < 16);
            t                              = sSaveSelectWork.summaryTopLine - 1;
            sSaveSelectWork.summaryTopLine = t;
            if ((t & 0xff) == 0) {
                return 0;
            }
            break;
        case 1:
            if (sSaveSelectWork.summaryTopLine >= sSaveSelectWork.summaryLineCount - 8) {
                return 0;
            }
            i = 0;
            do {
                SaveSelect_RunFrame();
                i += 4;
                sSaveSelectScroll.scrollY += 4;
            } while (i < 16);
            t                              = sSaveSelectWork.summaryTopLine + 1;
            sSaveSelectWork.summaryTopLine = t;
            if ((t & 0xff) >= sSaveSelectWork.summaryLineCount - 8) {
                return 0;
            }
            break;
    }
    return 1;
}
