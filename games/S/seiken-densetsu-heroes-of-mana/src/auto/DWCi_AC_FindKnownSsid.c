/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strncmp(void *, void *, u16);
s32 DWCi_AC_MatchSpecialSsid(void *);

s32 DWCi_AC_FindKnownSsid(void *bssDesc, void *work) {
    s32 i;
    u8 *p;
    u8 *q;
    u16 id;
    s32 n;
    s32 r;
    if (*(u16 *) ((u8 *) bssDesc + 0xA) == 0x20) {
        r = DWCi_AC_MatchSpecialSsid(bssDesc);
        if (r > 0) {
            return r;
        }
    }
    n = *((u8 *) work + 0xD12);
    i = 0;
    if (n > 0) {
        id = *(u16 *) ((u8 *) bssDesc + 0xA);
        p  = (u8 *) work;
        q  = (u8 *) work + 0x47C;
        do {
            if (id == *(u16 *) (p + 0x47A) && strncmp((u8 *) bssDesc + 0xC, q, id) == 0) {
                return *((u8 *) work + i * 4 + 0x445);
            }
            i++;
            p += 0xC0;
            q += 0xC0;
        } while (i < n);
    }
    return -1;
}
