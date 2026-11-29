/* compiler: 1.2/sp3 */
#include "m2c.h"
void func_ov123_020aa2fc(void);
s32 func_ov123_020c4eec(s32, u8, s32);
void func_ov123_020c48f4(s32, s32, s32);
void func_ov123_020c4968(s32, s32, s32, s32);
extern u8 data_ov123_020d327c[];
extern s32 *data_ov123_020dfa70;
void func_ov123_020aa428(s32 n, s32 a, s32 b, s32 c) {
    s32 i;
    u8 *t;
    func_ov123_020aa2fc();
    t = data_ov123_020d327c + n * 2;
    for (i = 0; i < 2; i++, t++) {
        data_ov123_020dfa70[i] = func_ov123_020c4eec(0, *t, 1);
        func_ov123_020c48f4(data_ov123_020dfa70[i], -1, 1);
    }
    func_ov123_020c4968(data_ov123_020dfa70[0], -1, a, c);
    func_ov123_020c4968(data_ov123_020dfa70[1], -1, b, c);
}
