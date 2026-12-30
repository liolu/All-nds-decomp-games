#include "m2c.h"
void Result_DrawRewardPage(void);
void Result_DrawStatsPage(void);
extern s32 data_ov116_020e7188[];
void Result_DrawActivePage(void) {
    switch ((u32) (data_ov116_020e7188[0x26A] << 24) >> 24) {
        case 1:
            Result_DrawRewardPage();
            return;
        case 2:
            Result_DrawStatsPage();
            return;
    }
}
