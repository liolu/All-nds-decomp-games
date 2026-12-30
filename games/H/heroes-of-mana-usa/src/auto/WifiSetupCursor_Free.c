/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK WifiSetupCursor_Hide();                      /* extern */
M2C_UNK DWCi_HEAPlFree_(M2C_UNK *);             /* extern */
extern M2C_UNK data_ov123_020e4590;

void WifiSetupCursor_Free(void) {
    WifiSetupCursor_Hide();
    DWCi_HEAPlFree_(&data_ov123_020e4590);
}
