#include "m2c.h"
#include "ov116_state.h"
extern ResultWork sResultWork;
void Result_UpdateFrame(void);
s32 Result_ScrollOneLine(s32 mode) {
    s32 i;
    switch (mode) {
        case 3: {
            if (sResultWork.firstRow == 0) {
                return 0;
            }
            sResultWork.hasScrollbar = 1;
            sResultWork.firstRow--;
            sResultUiState.scrollOffsetY = -24;
            for (i = 0; i < 24; i += 4) {
                Result_UpdateFrame();
                sResultUiState.scrollOffsetY += 4;
            }
            sResultWork.hasScrollbar     = 0;
            sResultUiState.scrollOffsetY = 0;
            if (sResultWork.firstRow == 0) {
                return 0;
            }
            break;
        }
        case 4: {
            if (sResultWork.firstRow + 6 >= sResultWork.rowCount) {
                return 0;
            }
            sResultWork.hasScrollbar = 1;
            for (i = 0; i < 24; i += 4) {
                Result_UpdateFrame();
                sResultUiState.scrollOffsetY -= 4;
            }
            sResultWork.firstRow++;
            sResultUiState.scrollOffsetY = 0;
            sResultWork.hasScrollbar     = 0;
            if (sResultWork.firstRow + 6 >= sResultWork.rowCount) {
                return 0;
            }
        }
    }
    return 1;
}
