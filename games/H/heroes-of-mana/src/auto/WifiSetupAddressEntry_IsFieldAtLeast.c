/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

typedef struct T {
    u8 c[3];
} T;
void MI_CpuCopy8(void *, void *, s32);
s32 atol(void *);

s32 WifiSetupAddressEntry_IsFieldAtLeast(s32 a) {
    u8 buf[4];
    s32 i;
    u8 *q;
    u8 *base = sAddressEntry->textHandle_arr + 8;
    s32 off  = sAddressEntry->addressKind * 3;
    T *e     = (T *) (base + off);
    u8 f     = *(u8 *) e;
    if (f != 0 && f != 0x20) {
        return 1;
    }
    MI_CpuCopy8(e, buf, 3);
    buf[3] = 0;
    i      = 0;
    q      = buf;
    do {
        if (*q != 0) {
            break;
        }
        i++;
        *q++ = 0x20;
    } while (i < 3);
    return atol(buf) >= a;
}
