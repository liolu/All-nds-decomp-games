#include "m2c.h"
void Result_DrawRewardPage(void);
void Result_DrawStatsPage(void);
extern s32 sResultWork[];
void Result_DrawActivePage(void) {
    switch (GET_BITS(sResultWork[0x26A], 0, 8)) {
        case 1:
            Result_DrawRewardPage();
            return;
        case 2:
            Result_DrawStatsPage();
            return;
    }
}
