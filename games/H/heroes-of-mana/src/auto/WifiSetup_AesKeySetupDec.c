/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

extern const u32 kAesTe4[256];
extern const u32 kAesTd0[256];
extern const u32 kAesTd1[256];
extern const u32 kAesTd2[256];
extern const u32 kAesTd3[256];

s32 WifiSetup_AesKeySetupEnc(u32 *rk, const u8 *key, s32 bits);

/* AES decryption key schedule (public rijndael reference algorithm) */
s32 WifiSetup_AesKeySetupDec(u32 *rk, const u8 *key, s32 bits) {
    s32 Nr;
    s32 i;
    s32 j;
    u32 temp;
    s32 k;
    s32 l;

    Nr = WifiSetup_AesKeySetupEnc(rk, key, bits);
    for (i = 0, j = 4 * Nr; i < j; i += 4, j -= 4) {
        temp  = rk[i];
        rk[i] = rk[j];
        rk[j] = temp;
        k     = i + 1;
        temp  = rk[k];
        l     = j + 1;
        rk[k] = rk[l];
        rk[l] = temp;
        k     = i + 2;
        temp  = rk[k];
        l     = j + 2;
        rk[k] = rk[l];
        rk[l] = temp;
        k     = i + 3;
        temp  = rk[k];
        l     = j + 3;
        rk[k] = rk[l];
        rk[l] = temp;
    }
    for (i = 1; i < Nr; i++) {
        rk += 4;
        rk[0] = kAesTd0[kAesTe4[(rk[0] >> 24)] & 0xff] ^ kAesTd1[kAesTe4[(rk[0] >> 16) & 0xff] & 0xff] ^
                kAesTd2[kAesTe4[(rk[0] >> 8) & 0xff] & 0xff] ^ kAesTd3[kAesTe4[rk[0] & 0xff] & 0xff];
        rk[1] = kAesTd0[kAesTe4[(rk[1] >> 24)] & 0xff] ^ kAesTd1[kAesTe4[(rk[1] >> 16) & 0xff] & 0xff] ^
                kAesTd2[kAesTe4[(rk[1] >> 8) & 0xff] & 0xff] ^ kAesTd3[kAesTe4[rk[1] & 0xff] & 0xff];
        rk[2] = kAesTd0[kAesTe4[(rk[2] >> 24)] & 0xff] ^ kAesTd1[kAesTe4[(rk[2] >> 16) & 0xff] & 0xff] ^
                kAesTd2[kAesTe4[(rk[2] >> 8) & 0xff] & 0xff] ^ kAesTd3[kAesTe4[rk[2] & 0xff] & 0xff];
        rk[3] = kAesTd0[kAesTe4[(rk[3] >> 24)] & 0xff] ^ kAesTd1[kAesTe4[(rk[3] >> 16) & 0xff] & 0xff] ^
                kAesTd2[kAesTe4[(rk[3] >> 8) & 0xff] & 0xff] ^ kAesTd3[kAesTe4[rk[3] & 0xff] & 0xff];
    }
    return Nr;
}
