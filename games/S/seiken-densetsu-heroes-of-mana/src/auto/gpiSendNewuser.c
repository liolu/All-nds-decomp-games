/* compiler: 1.2/sp3 */
#include "m2c.h"
extern u8 data_ov123_020d5da8[], data_ov123_020d5db4[], data_ov123_020d5dbc[], data_ov123_020d5dc4[];
extern u8 data_ov123_020d5dd4[], data_ov123_020d5de0[], data_ov123_020dc298[], data_ov123_020d5dec[];
extern u8 data_ov123_020d5d0c[], data_ov123_020d5dfc[], data_ov123_020d5e08[], data_ov123_020d5bf8[];
s32 strlen(s8 *);
void Util_RandSeed(s32);
s32 Util_RandInt(s32, s32);
void B64Encode(s8 *, s8 *, s32, s32);
void gpiAppendStringToBuffer(void *, u8 *, void *);
void gpiAppendIntToBuffer(void *, u8 *, s32);

s32 gpiSendNewuser(u8 **a, u8 *b) {
    u8 *base;
    u32 i;
    u32 n;
    s8 in1[0x1F];
    s8 out1[0x2D];
    s8 in2[0x41];
    s8 out2[0x5F];
    s8 *q;
    u32 n2;
    s8 *q2;
    u32 i2;
    base = *a;
    n    = strlen((s8 *) (base + 0x177));
    Util_RandSeed(0x79707367);
    i = 0;
    if (i < n) {
        q = in1;
        do {
            *q++ = *(s8 *) (base + i + 0x177) ^ (s8) Util_RandInt(0, 0xFF);
            i++;
        } while (i < n);
    }
    in1[i] = 0;
    B64Encode(in1, out1, n, 1);
    gpiAppendStringToBuffer(a, base + 0x1F4, data_ov123_020d5da8);
    gpiAppendStringToBuffer(a, base + 0x1F4, data_ov123_020d5db4);
    gpiAppendStringToBuffer(a, base + 0x1F4, base + 0x144);
    gpiAppendStringToBuffer(a, base + 0x1F4, data_ov123_020d5dbc);
    gpiAppendStringToBuffer(a, base + 0x1F4, base + 0x110);
    gpiAppendStringToBuffer(a, base + 0x1F4, data_ov123_020d5dc4);
    gpiAppendStringToBuffer(a, base + 0x1F4, out1);
    gpiAppendStringToBuffer(a, base + 0x1F4, data_ov123_020d5dd4);
    gpiAppendIntToBuffer(a, base + 0x1F4, *(s32 *) (base + 0x46C));
    gpiAppendStringToBuffer(a, base + 0x1F4, data_ov123_020d5de0);
    gpiAppendStringToBuffer(a, base + 0x1F4, data_ov123_020dc298);
    gpiAppendStringToBuffer(a, base + 0x1F4, data_ov123_020d5dec);
    gpiAppendIntToBuffer(a, base + 0x1F4, *(s32 *) (base + 0x470));
    gpiAppendStringToBuffer(a, base + 0x1F4, data_ov123_020d5d0c);
    gpiAppendStringToBuffer(a, base + 0x1F4, base + 0x12F);
    if (*(s8 *) (b + 0x2C2) != 0) {
        n2 = strlen((s8 *) (b + 0x2C2));
        Util_RandSeed(0x79707367);
        i2 = 0;
        if (i2 < n2) {
            q2 = in2;
            do {
                *q2++ = *(s8 *) (b + i2 + 0x2C2) ^ (s8) Util_RandInt(0, 0xFF);
                i2++;
            } while (i2 < n2);
        }
        in2[i2] = 0;
        B64Encode(in2, out2, n2, 1);
        gpiAppendStringToBuffer(a, base + 0x1F4, data_ov123_020d5dfc);
        gpiAppendStringToBuffer(a, base + 0x1F4, out2);
    }
    gpiAppendStringToBuffer(a, base + 0x1F4, data_ov123_020d5e08);
    gpiAppendStringToBuffer(a, base + 0x1F4, data_ov123_020d5bf8);
    return 0;
}
