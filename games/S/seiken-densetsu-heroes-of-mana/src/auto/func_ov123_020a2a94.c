/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

typedef struct {
    u8 b0;
    u8 b1;
    s16 h;
    s32 w;
} Pk;

extern u8 data_ov123_020dd58c[];

s16 func_ov123_020a24b0(s32 v);
s32 func_ov123_020a24c8(s32 v);
void func_ov123_020a2520(s32 a, s32 b, s32 c, s32 d, Pk *p, s32 n);
void func_ov123_020a25a0(void *p, s32 v, s32 n);

void func_ov123_020a2a94(s32 a, s32 b, s32 c, s32 d) {
    Pk p;

    func_ov123_020a25a0(&p, 0, 8);
    p.b1 = 2;
    p.h  = func_ov123_020a24b0(0x5790);
    p.w  = func_ov123_020a24c8(*(s32 *) (data_ov123_020dd58c + 0x10));
    if (c == 0xFF || *(s8 *) (data_ov123_020dd58c + 0x18) == 0) {
        p.w = -1;
    }
    func_ov123_020a2520(d, a, b, 0, &p, 8);
}
