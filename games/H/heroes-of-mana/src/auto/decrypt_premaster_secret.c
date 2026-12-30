/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 exit_computebound(s32);
s32 enter_computebound();
s32 CPSi_char_from_big(s32, s32, s32, s32);
s32 CPSi_big_from_char(s32, s32, s32, s32);
s32 CPSi_big_montpower(s32, s32, s32, s32, s32);
s32 CPSi_big_div(s32, s32, s32, s32, s32, s32);
s32 CPSi_big_mult(s32, s32, s32, s32);
s32 CPSi_big_sub(s32, s32, s32, s32);
s32 CPSi_big_negate(s32, s32);
s32 CPSi_big_add(s32, s32, s32, s32);
s32 CPSi_big_sign(s32, s32);
extern s32 (*sCpsAlloc)(s32);
extern s32 (*sCpsFree)(s32);

void decrypt_premaster_secret(s32 ssl, s32 unused, void *privateKey) {
    s32 digits;
    s32 work;
    s32 num2;
    s32 num3;
    s32 num8;
    s32 computeState;
    s32 modulusLength;
    s32 state;
    s32 num4base;
    s32 num5;
    s32 num6;
    s32 num5base;
    s32 num4;
    s32 sslWork;
    u32 doubleLength;
    s32 num7;

    sslWork = ssl;
    if (privateKey == NULL) {
        return;
    }
    modulusLength = M2C_FIELD(privateKey, s32 *, 0);
    if (modulusLength == 0) {
        return;
    }
    doubleLength = modulusLength * 2;
    digits       = ((s32) (doubleLength + (doubleLength >> 0x1F)) >> 1) + 1;
    work         = sCpsAlloc(digits * 0x14);
    if (work == 0) {
        return;
    }
    num2     = work + (digits * 2);
    num3     = num2 + (digits * 2);
    num4base = num3 + (digits * 2);
    num4     = num4base;
    num5base = num4base + (digits * 2);
    num6     = num5base + (digits * 2);
    num5     = num5base;
    num7     = num6 + (digits * 2);
    num8     = num7 + (digits * 2);
    CPSi_big_from_char(work, unused, M2C_FIELD(privateKey, s32 *, 0), digits);
    CPSi_big_from_char(num2, M2C_FIELD(privateKey, s32 *, 0x1C), M2C_FIELD(privateKey, s32 *, 0x18), digits);
    CPSi_big_from_char(num6, M2C_FIELD(privateKey, s32 *, 0xC), M2C_FIELD(privateKey, s32 *, 8), digits);
    state        = enter_computebound();
    computeState = state;
    CPSi_big_montpower(num4, work, num2, digits, num6);
    CPSi_big_from_char(num2, M2C_FIELD(privateKey, s32 *, 0x24), M2C_FIELD(privateKey, s32 *, 0x20), digits);
    CPSi_big_from_char(num6, M2C_FIELD(privateKey, s32 *, 0x14), M2C_FIELD(privateKey, s32 *, 0x10), digits);
    CPSi_big_montpower(num5, work, num2, digits, num6);
    exit_computebound(state);
    CPSi_big_sub(work, num4base, num5, digits);
    CPSi_big_from_char(num2, M2C_FIELD(privateKey, s32 *, 0x2C), M2C_FIELD(privateKey, s32 *, 0x28), digits);
    CPSi_big_mult(num3, work, num2, digits);
    CPSi_big_from_char(num2, M2C_FIELD(privateKey, s32 *, 0x14), M2C_FIELD(privateKey, s32 *, 0x10), digits);
    CPSi_big_mult(work, num3, num2, digits);
    CPSi_big_add(num3, work, num5, digits);
    CPSi_big_from_char(num2, M2C_FIELD(privateKey, s32 *, 4), M2C_FIELD(privateKey, s32 *, 0), digits);
    if (CPSi_big_sign(num3, digits) < 0) {
        CPSi_big_negate(num3, digits);
        CPSi_big_div(0, num3, num2, num7, digits, num8);
        CPSi_big_sub(num7, num2, num7, digits);
    } else {
        CPSi_big_div(0, num3, num2, num7, digits, num8);
    }
    CPSi_char_from_big(sslWork, num7, 0x30, digits);
    sCpsFree(work);
}
