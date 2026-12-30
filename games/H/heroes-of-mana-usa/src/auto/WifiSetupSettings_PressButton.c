/* compiler: 1.2/sp3 -O3,p */
#include "m2c.h"
#include "ov123_state.h"

typedef struct B4 {
    u8 b[4];
} B4;

extern B4 sSettingsPressTable;
extern u8 sSettingsCursorItem;

void WifiSetupSettings_PressButton(void) {
    B4 tbl;
    u8 *p;
    s32 i;

    tbl = sSettingsPressTable;
    p   = tbl.b;
    for (i = 0; i < 4; i++, p++) {
        if (sSettingsCursorItem == *p) {
            sSettings->pressTimers_arr[i] = 0x14;
            if (i & 1) {
                sSettings->pressTimers_arr[(u32) (i - 1)] = 0;
                return;
            }
            sSettings->pressTimers_arr[(u32) (i + 1)] = 0;
            return;
        }
    }
}
