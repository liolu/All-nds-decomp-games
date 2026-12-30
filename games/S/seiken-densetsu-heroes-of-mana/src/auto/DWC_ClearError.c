/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 sDwcLastError;
extern s32 sDwcLastErrorCode;

void DWC_ClearError(void) {
    if (sDwcLastError != 9) {
        sDwcLastError     = 0;
        sDwcLastErrorCode = 0;
    }
}
