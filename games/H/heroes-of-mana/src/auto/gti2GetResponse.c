/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s8 data_ov123_020db40c[];

s32 strlen(s8 *);
s32 gti2VerifyChallenge(u8 *);
s32 rand(void);
s32 MSL_Abs(s32);

u8 *gti2GetResponse(u8 *out, u8 *in) {
    s32 i;
    s32 c;
    s32 base;
    s32 acc;
    s32 sel;
    u8 v;

    base = strlen(data_ov123_020db40c);
    sel  = gti2VerifyChallenge(in);
    for (i = 0, acc = 0; i < 0x20; i++) {
        if (sel == 0 || i == 0 || i == 0xD) {
            out[i] = rand() % 93 + 0x21;
        } else {
            if (i == 1 || i == 0xE) {
                c = (s8) in[i];
            } else {
                c = (s8) in[(u32) (i - 1)];
            }
            v = in[i];
            out[i] =
                MSL_Abs(in[(i * v + data_ov123_020db40c[(i + v) % base]) % 32] ^ data_ov123_020db40c[(c * acc) % base]) % 93 +
                0x21;
        }
        acc += 0x4647;
    }
    return out;
}
