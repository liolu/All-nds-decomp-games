/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s8 data_ov123_020db40c[];

s32 func_02024c28(s8 *);
s32 func_ov123_02087348(u8 *);
s32 rand(void);
s32 func_02020cf8(s32);

u8 *func_ov123_020870d0(u8 *out, u8 *in) {
    s32 i;
    s32 c;
    s32 base;
    s32 acc;
    s32 sel;
    u8 v;

    base = func_02024c28(data_ov123_020db40c);
    sel  = func_ov123_02087348(in);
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
                func_02020cf8(in[(i * v + data_ov123_020db40c[(i + v) % base]) % 32] ^ data_ov123_020db40c[(c * acc) % base]) %
                    93 +
                0x21;
        }
        acc += 0x4647;
    }
    return out;
}
