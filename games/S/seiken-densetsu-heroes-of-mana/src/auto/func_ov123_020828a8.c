/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020d6c54[];
extern u8 data_ov123_020d6c4c[];
extern u8 data_ov123_020d6c48[];
extern u8 data_ov123_020d6c50[];
extern u8 data_ov123_020d6c5c[];
extern u8 data_ov123_020d6c64[];
extern u8 data_ov123_020d6c6c[];

void *func_ov123_02082bec(void *a, void *b);
s32 func_020294c8(void *p);
s32 func_ov123_02082ad4(s32 a, s32 b, s32 c);
u8 *func_0202778c(u8 *a, u8 *b);
void func_ov123_02082554(s32 a, s32 b, s32 c, s32 d, s32 e);

void func_ov123_020828a8(void *arg0) {
    u8 *q;
    s32 r8;
    s32 r7;
    s32 r6;
    s32 r5;
    s32 third;
    s32 fourth;

    r7    = func_020294c8(func_ov123_02082bec(arg0, data_ov123_020d6c54));
    r6    = func_020294c8(func_ov123_02082bec(arg0, data_ov123_020d6c4c));
    r5    = func_020294c8(func_ov123_02082bec(arg0, data_ov123_020d6c48));
    third = r5;
    r5    = func_020294c8(func_ov123_02082bec(arg0, data_ov123_020d6c50));
    r8    = func_ov123_02082ad4(1, r6, third);
    if (r8 == -1) {
        return;
    }
    r6 = func_020294c8(func_ov123_02082bec(arg0, data_ov123_020d6c5c));
    q  = func_0202778c(arg0, data_ov123_020d6c64);
    if (q == NULL) {
        q  = data_ov123_020d6c6c;
        r6 = 0;
    } else {
        q = q + 6;
    }
    func_ov123_02082554(r8, r7, r5, (s32) q, r6);
}
