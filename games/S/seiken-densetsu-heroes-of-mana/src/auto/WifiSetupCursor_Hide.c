#include "m2c.h"
void WifiSetupOam_Delete(void);
extern s32 *sCursorWork;
void WifiSetupCursor_Hide(void) {
    s32 i = 0;
    do {
        if (sCursorWork[i] != 0) {
            WifiSetupOam_Delete();
            sCursorWork[i] = 0;
        }
        i += 1;
    } while (i < 4);
}
