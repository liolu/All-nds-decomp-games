/* compiler: 1.2/sp3 */
#include "m2c.h"

s8 func_ov123_020a9df4(void);
void func_ov123_020c71f0(s32, s32);
void func_ov123_020a9d64(void);
void func_ov123_020ae09c(s32);
void func_ov123_020b26f8(void);
extern s32 data_ov123_020dfb04;

void func_ov123_020b29b8(void) {
    s32 v;

    if (func_ov123_020a9df4() != 0) {
        return;
    }
    v = data_ov123_020dfb04;
    if (v == 0) {
        return;
    }
    func_ov123_020c71f0(1, v);
    data_ov123_020dfb04 = 0;
    func_ov123_020a9d64();
    func_ov123_020ae09c((s32) func_ov123_020b26f8);
}
