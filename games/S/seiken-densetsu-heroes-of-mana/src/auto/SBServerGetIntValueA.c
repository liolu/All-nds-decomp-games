/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 __ctype_mapC[];
extern u8 kSbPing[];

s32 strcmp(void *, void *);
s32 SBServerGetPing(void *);
u8 *SBServerGetStringValueA(void *, void *, s32);
s32 atol(u8 *);

s32 SBServerGetIntValueA(void *server, void *key, s32 defaultValue) {
    u8 *p;
    s32 c;
    s32 f;

    if (strcmp(key, kSbPing) == 0) {
        return SBServerGetPing(server);
    }
    p = SBServerGetStringValueA(server, key, 0);
    if (p == NULL) {
        goto ret2;
    }
    c = p[0];
    if (c < 0 || c >= 0x80) {
        f = 0;
    } else {
        f = *(u16 *) (__ctype_mapC + c * 2) & 8;
    }
    if (f != 0) {
        goto do_call;
    }
ret2:
    return defaultValue;
do_call:
    return atol(p);
}
