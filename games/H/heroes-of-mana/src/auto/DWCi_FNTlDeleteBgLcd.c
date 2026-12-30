/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 DWCi_FNTlDeleteBg(s32);
extern s32 sFont;

void DWCi_FNTlDeleteBgLcd(s32 screen) {
    DWCi_FNTlDeleteBg((0x38 * screen) + (sFont + 0x718));
}
