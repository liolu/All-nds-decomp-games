/* compiler: 1.2/sp3 */
#include "m2c.h"

void WifiSetupAddressEntry_DrawDigits(void);
extern s32 sAddressEntry;

void WifiSetupAddressEntry_PadFields(void) {
    s32 field;
    s32 i;
    s32 j;
    s32 offset;
    s8 *dst;
    s8 padChar;
    u8 ch;

    i      = 0;
    offset = 0;
    do {
        j     = 0;
        field = sAddressEntry + 8 + offset;
        do {
            ch  = *(u8 *) (field + j);
            dst = (s8 *) (field + j);
            if (ch != 0x30 && ch != 0x20 && ch != 0) {
                break;
            }
            if (j == 2) {
                padChar = 0x30;
            } else {
                padChar = 0x20;
            }
            j += 1;
            *dst = padChar;
        } while (j < 3);
        i += 1;
        offset += 3;
    } while (i < 4);
    WifiSetupAddressEntry_DrawDigits();
}
