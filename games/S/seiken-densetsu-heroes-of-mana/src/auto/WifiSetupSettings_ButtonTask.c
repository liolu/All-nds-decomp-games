/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 *data_ov123_020dfb34;
extern void WifiSetupSettings_DrawRows();
void WifiSetupSettings_ButtonTask(void) {
    s32 i;
    for (i = 0; i < 4; i++) {
        u8 *p = data_ov123_020dfb34 + i;
        if (p[4] != 0) {
            p[4] = p[4] - 1;
            if (data_ov123_020dfb34[i + 4] == 0) {
                WifiSetupSettings_DrawRows();
            }
        }
    }
}
