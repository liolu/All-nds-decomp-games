#include "m2c.h"
u8 *DWCi_AC_GetWork(s32);
void DWCi_AC_FoundApCallback(s32);
void DWCi_AC_WcmCallback(s32 *m) {
    u8 *o = DWCi_AC_GetWork(0x10);
    if (*(s16 *) m == 5) {
        if (*(s16 *) ((u8 *) m + 2) == 0) {
            return;
        }
        switch (m[2]) {
            case 0xd:
                o[0xd14] = 1;
                break;
            case 0xf:
                o[0xd14] = 2;
                break;
            case 0x11:
                o[0xd14] = 3;
                break;
            default:
                o[0xd14] = 4;
                break;
        }
    } else if (*(s16 *) m == 7) {
        DWCi_AC_FoundApCallback(m[1]);
    }
}
