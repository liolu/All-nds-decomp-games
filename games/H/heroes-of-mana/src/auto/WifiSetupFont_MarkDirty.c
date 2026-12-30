/* compiler: 1.2/sp2p3 */
#include "m2c.h"
extern u8 *sFont;
void WifiSetupFont_MarkDirty(u8 *textArea) {
    u8 *p = sFont;
    if (textArea == p + 0x718) {
        p[0x794] = 1;
    } else {
        p[0x795] = 1;
    }
}
