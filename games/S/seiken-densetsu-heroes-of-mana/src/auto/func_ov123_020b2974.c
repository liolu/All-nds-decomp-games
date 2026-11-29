/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_ov123_020a9d64(void);
void func_ov123_020c71e4(s32, s32);
s32 func_ov123_020c51ec(s16);
void func_ov123_020ae09c(void *);
extern s32 data_ov123_020dfb04;
extern void func_ov123_020b2904(void);

void func_ov123_020b2974(void) {
    s32 v;
    func_ov123_020a9d64();
    v = data_ov123_020dfb04;
    if (v != 0) {
        func_ov123_020c71e4(1, v);
    }
    func_ov123_020c51ec(8);
    func_ov123_020ae09c(func_ov123_020b2904);
}
