/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" void WifiSetup_GetOwnerNickname(void *);

extern "C" void WifiSetupProfile_SetNickname(u8 *profile) {
    struct {
        s32 w;
        u16 h[10];
    } L;
    u32 i;
    u16 *dst;
    u16 *src;
    u16 a;
    u16 b;

    WifiSetup_GetOwnerNickname(&L);
    *(s32 *) (profile + 0x8) = L.w;
    dst                      = (u16 *) (profile + 0xC);
    src                      = L.h;
    i                        = 5;
    do {
        a = src[0];
        b = src[1];
        src += 2;
        dst[0] = a;
        dst[1] = b;
        dst += 2;
    } while (--i != 0);
}
