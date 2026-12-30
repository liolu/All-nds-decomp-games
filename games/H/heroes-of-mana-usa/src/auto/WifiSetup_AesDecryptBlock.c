/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern const u32 data_ov123_020d715c[256];
extern const u32 data_ov123_020d755c[256];
extern const u32 data_ov123_020d515c[256];
extern const u32 data_ov123_020d555c[256];
extern const u32 data_ov123_020d595c[256];

void WifiSetup_AesDecryptBlock(const u32 *rk, int Nr, const u8 *pt, u8 *ct) {
    u32 s0, s1, s2, s3, t0, t1, t2, t3;
    int r;

    s0 = (((u32) pt[0] << 24) ^ ((u32) pt[1] << 16) ^ ((u32) pt[2] << 8) ^ ((u32) pt[3])) ^ rk[0];
    s1 = (((u32) pt[4] << 24) ^ ((u32) pt[5] << 16) ^ ((u32) pt[6] << 8) ^ ((u32) pt[7])) ^ rk[1];
    s2 = (((u32) pt[8] << 24) ^ ((u32) pt[9] << 16) ^ ((u32) pt[10] << 8) ^ ((u32) pt[11])) ^ rk[2];
    s3 = (((u32) pt[12] << 24) ^ ((u32) pt[13] << 16) ^ ((u32) pt[14] << 8) ^ ((u32) pt[15])) ^ rk[3];
    r  = Nr >> 1;
    for (;;) {
        t0 = data_ov123_020d715c[(s0 >> 24)] ^ data_ov123_020d755c[(s3 >> 16) & 0xff] ^ data_ov123_020d515c[(s2 >> 8) & 0xff] ^
             data_ov123_020d555c[(s1) & 0xff] ^ rk[4];
        t1 = data_ov123_020d715c[(s1 >> 24)] ^ data_ov123_020d755c[(s0 >> 16) & 0xff] ^ data_ov123_020d515c[(s3 >> 8) & 0xff] ^
             data_ov123_020d555c[(s2) & 0xff] ^ rk[5];
        t2 = data_ov123_020d715c[(s2 >> 24)] ^ data_ov123_020d755c[(s1 >> 16) & 0xff] ^ data_ov123_020d515c[(s0 >> 8) & 0xff] ^
             data_ov123_020d555c[(s3) & 0xff] ^ rk[6];
        t3 = data_ov123_020d715c[(s3 >> 24)] ^ data_ov123_020d755c[(s2 >> 16) & 0xff] ^ data_ov123_020d515c[(s1 >> 8) & 0xff] ^
             data_ov123_020d555c[(s0) & 0xff] ^ rk[7];
        rk += 8;
        if (--r == 0) {
            break;
        }
        s0 = data_ov123_020d715c[(t0 >> 24)] ^ data_ov123_020d755c[(t3 >> 16) & 0xff] ^ data_ov123_020d515c[(t2 >> 8) & 0xff] ^
             data_ov123_020d555c[(t1) & 0xff] ^ rk[0];
        s1 = data_ov123_020d715c[(t1 >> 24)] ^ data_ov123_020d755c[(t0 >> 16) & 0xff] ^ data_ov123_020d515c[(t3 >> 8) & 0xff] ^
             data_ov123_020d555c[(t2) & 0xff] ^ rk[1];
        s2 = data_ov123_020d715c[(t2 >> 24)] ^ data_ov123_020d755c[(t1 >> 16) & 0xff] ^ data_ov123_020d515c[(t0 >> 8) & 0xff] ^
             data_ov123_020d555c[(t3) & 0xff] ^ rk[2];
        s3 = data_ov123_020d715c[(t3 >> 24)] ^ data_ov123_020d755c[(t2 >> 16) & 0xff] ^ data_ov123_020d515c[(t1 >> 8) & 0xff] ^
             data_ov123_020d555c[(t0) & 0xff] ^ rk[3];
    }
    s0 = (data_ov123_020d595c[(t0 >> 24)] & 0xff000000) ^ (data_ov123_020d595c[(t3 >> 16) & 0xff] & 0x00ff0000) ^
         (data_ov123_020d595c[(t2 >> 8) & 0xff] & 0x0000ff00) ^ (data_ov123_020d595c[(t1) & 0xff] & 0x000000ff) ^ rk[0];
    ct[0] = (u8) (s0 >> 24);
    ct[1] = (u8) (s0 >> 16);
    ct[2] = (u8) (s0 >> 8);
    ct[3] = (u8) s0;
    s1    = (data_ov123_020d595c[(t1 >> 24)] & 0xff000000) ^ (data_ov123_020d595c[(t0 >> 16) & 0xff] & 0x00ff0000) ^
         (data_ov123_020d595c[(t3 >> 8) & 0xff] & 0x0000ff00) ^ (data_ov123_020d595c[(t2) & 0xff] & 0x000000ff) ^ rk[1];
    ct[4] = (u8) (s1 >> 24);
    ct[5] = (u8) (s1 >> 16);
    ct[6] = (u8) (s1 >> 8);
    ct[7] = (u8) s1;
    s2    = (data_ov123_020d595c[(t2 >> 24)] & 0xff000000) ^ (data_ov123_020d595c[(t1 >> 16) & 0xff] & 0x00ff0000) ^
         (data_ov123_020d595c[(t0 >> 8) & 0xff] & 0x0000ff00) ^ (data_ov123_020d595c[(t3) & 0xff] & 0x000000ff) ^ rk[2];
    ct[8]  = (u8) (s2 >> 24);
    ct[9]  = (u8) (s2 >> 16);
    ct[10] = (u8) (s2 >> 8);
    ct[11] = (u8) s2;
    s3     = (data_ov123_020d595c[(t3 >> 24)] & 0xff000000) ^ (data_ov123_020d595c[(t2 >> 16) & 0xff] & 0x00ff0000) ^
         (data_ov123_020d595c[(t1 >> 8) & 0xff] & 0x0000ff00) ^ (data_ov123_020d595c[(t0) & 0xff] & 0x000000ff) ^ rk[3];
    ct[12] = (u8) (s3 >> 24);
    ct[13] = (u8) (s3 >> 16);
    ct[14] = (u8) (s3 >> 8);
    ct[15] = (u8) s3;
}
