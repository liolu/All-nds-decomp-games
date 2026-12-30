/* compiler: 1.2/sp3 -O2,p */
#include "m2c.h"

s32 DWCi_ARClRelease(s32);
s32 WifiSetupPool_Delete(s32);
s32 DWCi_HEAPlFree_(void **);
extern void *sFont;

void DWCi_FNTlEnd(void) {
    s32 i;
    s32 tmp;
    i = 0;
    do {
        tmp = i * 4;
        DWCi_ARClRelease(*(s32 *) ((u8 *) sFont + tmp + 0x78C));
        i += 1;
    } while (i < 2);
    WifiSetupPool_Delete(*(s32 *) ((u8 *) sFont + 0x788));
    DWCi_HEAPlFree_(&sFont);
}
