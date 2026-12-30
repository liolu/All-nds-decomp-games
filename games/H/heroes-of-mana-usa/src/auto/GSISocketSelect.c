/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 fd;
    s16 ev;
    s16 rev;
} P;
s32 SOC_Poll(P *, s32, s32, s32);

s32 GSISocketSelect(s32 sock, s32 *readFlag, s32 *writeFlag, s32 *exceptFlag) {
    P p;
    s32 r;

    p.ev = 0;
    p.fd = sock;
    if (readFlag != NULL) {
        p.ev |= 1;
    }
    if (writeFlag != NULL) {
        p.ev |= 8;
    }
    p.rev = 0;
    r     = SOC_Poll(&p, 1, 0, 0);
    if (r < 0) {
        return -1;
    }
    if (readFlag != NULL) {
        if (r > 0 && (p.rev & 0x41)) {
            *readFlag = 1;
        } else {
            *readFlag = 0;
        }
    }
    if (writeFlag != NULL) {
        if (r > 0 && (p.rev & 8)) {
            *writeFlag = 1;
        } else {
            *writeFlag = 0;
        }
    }
    if (exceptFlag == NULL) {
        return r;
    }
    if (r > 0 && (p.rev & 0x20)) {
        *exceptFlag = 1;
        return r;
    }
    *exceptFlag = 0;
    return r;
}
