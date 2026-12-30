/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 WifiSetupCursor_Hide();
s32 DWCi_HEAPlFree_(s32 *);
extern M2C_UNK sCursorWork;

void WifiSetupCursor_Free(void) {
    WifiSetupCursor_Hide();
    DWCi_HEAPlFree_(&sCursorWork);
}
