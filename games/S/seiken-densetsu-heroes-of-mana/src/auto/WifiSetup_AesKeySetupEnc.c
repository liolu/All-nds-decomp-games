/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

extern u32 data_ov123_020d09c4[];
extern u32 data_ov123_020d25ec[];

s32 WifiSetup_AesKeySetupEnc(u32 *rk, const u8 *cipherKey, s32 keyBits) {
    s32 i = 0;
    u32 temp;

    rk[0] = (((u32) cipherKey[0] << 24) ^ ((u32) cipherKey[1] << 16) ^ ((u32) cipherKey[2] << 8) ^ ((u32) cipherKey[3]));
    rk[1] = (((u32) (cipherKey + 4)[0] << 24) ^ ((u32) (cipherKey + 4)[1] << 16) ^ ((u32) (cipherKey + 4)[2] << 8) ^
             ((u32) (cipherKey + 4)[3]));
    rk[2] = (((u32) (cipherKey + 8)[0] << 24) ^ ((u32) (cipherKey + 8)[1] << 16) ^ ((u32) (cipherKey + 8)[2] << 8) ^
             ((u32) (cipherKey + 8)[3]));
    rk[3] = (((u32) (cipherKey + 12)[0] << 24) ^ ((u32) (cipherKey + 12)[1] << 16) ^ ((u32) (cipherKey + 12)[2] << 8) ^
             ((u32) (cipherKey + 12)[3]));
    if (keyBits == 128) {
        for (;;) {
            temp  = rk[3];
            rk[4] = rk[0] ^ (data_ov123_020d25ec[(temp >> 16) & 0xff] & 0xff000000) ^
                    (data_ov123_020d25ec[(temp >> 8) & 0xff] & 0x00ff0000) ^
                    (data_ov123_020d25ec[(temp) & 0xff] & 0x0000ff00) ^ (data_ov123_020d25ec[(temp >> 24)] & 0x000000ff) ^
                    data_ov123_020d09c4[i];
            rk[5] = rk[1] ^ rk[4];
            rk[6] = rk[2] ^ rk[5];
            rk[7] = rk[3] ^ rk[6];
            if (++i == 10) {
                return 10;
            }
            rk += 4;
        }
    }
    rk[4] = (((u32) (cipherKey + 16)[0] << 24) ^ ((u32) (cipherKey + 16)[1] << 16) ^ ((u32) (cipherKey + 16)[2] << 8) ^
             ((u32) (cipherKey + 16)[3]));
    rk[5] = (((u32) (cipherKey + 20)[0] << 24) ^ ((u32) (cipherKey + 20)[1] << 16) ^ ((u32) (cipherKey + 20)[2] << 8) ^
             ((u32) (cipherKey + 20)[3]));
    if (keyBits == 192) {
        for (;;) {
            temp  = rk[5];
            rk[6] = rk[0] ^ (data_ov123_020d25ec[(temp >> 16) & 0xff] & 0xff000000) ^
                    (data_ov123_020d25ec[(temp >> 8) & 0xff] & 0x00ff0000) ^
                    (data_ov123_020d25ec[(temp) & 0xff] & 0x0000ff00) ^ (data_ov123_020d25ec[(temp >> 24)] & 0x000000ff) ^
                    data_ov123_020d09c4[i];
            rk[7] = rk[1] ^ rk[6];
            rk[8] = rk[2] ^ rk[7];
            rk[9] = rk[3] ^ rk[8];
            if (++i == 8) {
                return 12;
            }
            rk[10] = rk[4] ^ rk[9];
            rk[11] = rk[5] ^ rk[10];
            rk += 6;
        }
    }
    rk[6] = (((u32) (cipherKey + 24)[0] << 24) ^ ((u32) (cipherKey + 24)[1] << 16) ^ ((u32) (cipherKey + 24)[2] << 8) ^
             ((u32) (cipherKey + 24)[3]));
    rk[7] = (((u32) (cipherKey + 28)[0] << 24) ^ ((u32) (cipherKey + 28)[1] << 16) ^ ((u32) (cipherKey + 28)[2] << 8) ^
             ((u32) (cipherKey + 28)[3]));
    if (keyBits == 256) {
        for (;;) {
            temp  = rk[7];
            rk[8] = rk[0] ^ (data_ov123_020d25ec[(temp >> 16) & 0xff] & 0xff000000) ^
                    (data_ov123_020d25ec[(temp >> 8) & 0xff] & 0x00ff0000) ^
                    (data_ov123_020d25ec[(temp) & 0xff] & 0x0000ff00) ^ (data_ov123_020d25ec[(temp >> 24)] & 0x000000ff) ^
                    data_ov123_020d09c4[i];
            rk[9]  = rk[1] ^ rk[8];
            rk[10] = rk[2] ^ rk[9];
            rk[11] = rk[3] ^ rk[10];
            if (++i == 7) {
                return 14;
            }
            temp   = rk[11];
            rk[12] = rk[4] ^ (data_ov123_020d25ec[(temp >> 24)] & 0xff000000) ^
                     (data_ov123_020d25ec[(temp >> 16) & 0xff] & 0x00ff0000) ^
                     (data_ov123_020d25ec[(temp >> 8) & 0xff] & 0x0000ff00) ^
                     (data_ov123_020d25ec[(temp) & 0xff] & 0x000000ff);
            rk[13] = rk[5] ^ rk[12];
            rk[14] = rk[6] ^ rk[13];
            rk[15] = rk[7] ^ rk[14];
            rk += 8;
        }
    }
    return 0;
}
