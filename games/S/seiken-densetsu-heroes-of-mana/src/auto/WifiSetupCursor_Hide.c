#include "m2c.h"
void WifiSetupOam_Delete(void);
extern s32 *data_ov123_020dfa70;
void WifiSetupCursor_Hide(void) {
    s32 i = 0;
    do {
        if (data_ov123_020dfa70[i] != 0) {
            WifiSetupOam_Delete();
            data_ov123_020dfa70[i] = 0;
        }
        i += 1;
    } while (i < 4);
}
