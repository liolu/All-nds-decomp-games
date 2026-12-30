/* compiler: 1.2/sp3 */
#include "m2c.h"
#include "ov123_state.h"

typedef struct R {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
} R;
typedef struct P {
    s16 x;
    s16 y;
} P;
s32 WifiSetupFont_MarkDirty(s32);
s32 DWCi_FNTlClear(s32, s32);
s32 DWCi_FNTlDraw(s32, u8, u16, u16, s32, s32, s32, P *);
extern R sAddressDigitRect;
extern R sAddressDigitSize;
extern u8 sAddressDigitX;

void WifiSetupAddressEntry_DrawDigits(void) {
    R r;
    P p;
    s32 i;
    u8 *q;
    u8 t;
    r   = sAddressDigitRect;
    r.c = sAddressDigitSize.a;
    r.d = sAddressDigitSize.b;
    DWCi_FNTlClear(sAddressEntry->textHandle, 0);
    p.y = 0;
    q   = &sAddressDigitX;
    for (i = 0; i < 12; i++) {
        p.x = sAddressEntry->digits[i];
        t   = *q;
        r.a = t;
        DWCi_FNTlDraw(sAddressEntry->textHandle, t, r.b, r.c, r.d, 2, 0x480, &p);
        q++;
    }
    WifiSetupFont_MarkDirty(sAddressEntry->textHandle);
}
