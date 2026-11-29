/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 slot[4];
    u8 p[6];
    s8 b16;
    u8 b17;
} G;

extern u8 data_ov123_020d31fc[];
extern u8 data_ov123_020d320c[];
extern G *data_ov123_020dfa28;
G *func_ov123_020c60c0(s32, s32);
s32 func_ov123_020c4eec(s32, s32, s32);
void func_ov123_020c48f4(s32, s32, s32);
void func_ov123_020a9cb8(s32);
s32 func_ov123_020c72a4(s32, void *, s32, s32);
extern u8 func_ov123_020a9c44;

void func_ov123_020a9e38(s32 a0) {
    s32 cnt = data_ov123_020d31fc[a0];
    s32 i;
    data_ov123_020dfa28      = func_ov123_020c60c0(0x1C, 4);
    data_ov123_020dfa28->b16 = -2;
    data_ov123_020dfa28->b17 = a0;
    for (i = 0; i < cnt; i++) {
        data_ov123_020dfa28->slot[i] = func_ov123_020c4eec(0, data_ov123_020d320c[a0 * 2 + i], 1);
        func_ov123_020c48f4(data_ov123_020dfa28->slot[i], -1, 1);
    }
    data_ov123_020dfa28->slot[2] = func_ov123_020c4eec(0, 1, 1);
    func_ov123_020c48f4(data_ov123_020dfa28->slot[2], -1, 1);
    func_ov123_020a9cb8(0xC0);
    data_ov123_020dfa28->slot[3] = func_ov123_020c72a4(0, &func_ov123_020a9c44, 0, 0x78);
}
