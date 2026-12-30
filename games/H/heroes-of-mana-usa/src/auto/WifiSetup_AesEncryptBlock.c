/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern const u32 kAesTe0[256];
extern const u32 kAesTe1[256];
extern const u32 kAesTe2[256];
extern const u32 kAesTe3[256];
extern const u32 kAesTe4[256];

void WifiSetup_AesEncryptBlock(const u32 *rk, int Nr, const u8 *pt, u8 *ct) {
    u32 s0, s1, s2, s3, t0, t1, t2, t3;
    int r;

    s0 = (((u32) pt[0] << 24) ^ ((u32) pt[1] << 16) ^ ((u32) pt[2] << 8) ^ pt[3]) ^ rk[0];
    s1 = (((u32) pt[4] << 24) ^ ((u32) pt[5] << 16) ^ ((u32) pt[6] << 8) ^ pt[7]) ^ rk[1];
    s2 = (((u32) pt[8] << 24) ^ ((u32) pt[9] << 16) ^ ((u32) pt[10] << 8) ^ pt[11]) ^ rk[2];
    s3 = (((u32) pt[12] << 24) ^ ((u32) pt[13] << 16) ^ ((u32) pt[14] << 8) ^ pt[15]) ^ rk[3];
    r  = Nr >> 1;
    for (;;) {
        t0 = kAesTe0[(s0 >> 24)] ^ kAesTe1[(s1 >> 16) & 0xff] ^ kAesTe2[(s2 >> 8) & 0xff] ^ kAesTe3[s3 & 0xff] ^ rk[4];
        t1 = kAesTe0[(s1 >> 24)] ^ kAesTe1[(s2 >> 16) & 0xff] ^ kAesTe2[(s3 >> 8) & 0xff] ^ kAesTe3[s0 & 0xff] ^ rk[5];
        t2 = kAesTe0[(s2 >> 24)] ^ kAesTe1[(s3 >> 16) & 0xff] ^ kAesTe2[(s0 >> 8) & 0xff] ^ kAesTe3[s1 & 0xff] ^ rk[6];
        t3 = kAesTe0[(s3 >> 24)] ^ kAesTe1[(s0 >> 16) & 0xff] ^ kAesTe2[(s1 >> 8) & 0xff] ^ kAesTe3[s2 & 0xff] ^ rk[7];
        rk += 8;
        if (--r == 0) {
            break;
        }
        s0 = kAesTe0[(t0 >> 24)] ^ kAesTe1[(t1 >> 16) & 0xff] ^ kAesTe2[(t2 >> 8) & 0xff] ^ kAesTe3[t3 & 0xff] ^ rk[0];
        s1 = kAesTe0[(t1 >> 24)] ^ kAesTe1[(t2 >> 16) & 0xff] ^ kAesTe2[(t3 >> 8) & 0xff] ^ kAesTe3[t0 & 0xff] ^ rk[1];
        s2 = kAesTe0[(t2 >> 24)] ^ kAesTe1[(t3 >> 16) & 0xff] ^ kAesTe2[(t0 >> 8) & 0xff] ^ kAesTe3[t1 & 0xff] ^ rk[2];
        s3 = kAesTe0[(t3 >> 24)] ^ kAesTe1[(t0 >> 16) & 0xff] ^ kAesTe2[(t1 >> 8) & 0xff] ^ kAesTe3[t2 & 0xff] ^ rk[3];
    }
    s0 = (kAesTe4[(t0 >> 24)] & 0xff000000) ^ (kAesTe4[(t1 >> 16) & 0xff] & 0x00ff0000) ^
         (kAesTe4[(t2 >> 8) & 0xff] & 0x0000ff00) ^ (kAesTe4[t3 & 0xff] & 0x000000ff) ^ rk[0];
    ct[0] = (u8) (s0 >> 24);
    ct[1] = (u8) (s0 >> 16);
    ct[2] = (u8) (s0 >> 8);
    ct[3] = (u8) s0;
    s1    = (kAesTe4[(t1 >> 24)] & 0xff000000) ^ (kAesTe4[(t2 >> 16) & 0xff] & 0x00ff0000) ^
         (kAesTe4[(t3 >> 8) & 0xff] & 0x0000ff00) ^ (kAesTe4[t0 & 0xff] & 0x000000ff) ^ rk[1];
    ct[4] = (u8) (s1 >> 24);
    ct[5] = (u8) (s1 >> 16);
    ct[6] = (u8) (s1 >> 8);
    ct[7] = (u8) s1;
    s2    = (kAesTe4[(t2 >> 24)] & 0xff000000) ^ (kAesTe4[(t3 >> 16) & 0xff] & 0x00ff0000) ^
         (kAesTe4[(t0 >> 8) & 0xff] & 0x0000ff00) ^ (kAesTe4[t1 & 0xff] & 0x000000ff) ^ rk[2];
    ct[8]  = (u8) (s2 >> 24);
    ct[9]  = (u8) (s2 >> 16);
    ct[10] = (u8) (s2 >> 8);
    ct[11] = (u8) s2;
    s3     = (kAesTe4[(t3 >> 24)] & 0xff000000) ^ (kAesTe4[(t0 >> 16) & 0xff] & 0x00ff0000) ^
         (kAesTe4[(t1 >> 8) & 0xff] & 0x0000ff00) ^ (kAesTe4[t2 & 0xff] & 0x000000ff) ^ rk[3];
    ct[12] = (u8) (s3 >> 24);
    ct[13] = (u8) (s3 >> 16);
    ct[14] = (u8) (s3 >> 8);
    ct[15] = (u8) s3;
}
