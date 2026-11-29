/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_02010f74(void *, s32, s32);
s32 func_ov123_02075694(u16 *, s32);
void func_ov123_02075338(void *, s32, s32, s32);

void func_ov123_0207527c(void *arg0, u16 *arg1, u16 *arg2, s32 arg3) {
    s32 nb;
    s32 i;
    s32 j;
    s32 na;

    func_02010f74(arg0, 0, arg3 * 2);
    na = func_ov123_02075694(arg1, arg3);
    nb = func_ov123_02075694(arg2, arg3);
    for (i = 0; i < nb; i++) {
        for (j = 0; j < na && j < arg3 - i; j++) {
            func_ov123_02075338(arg0, arg1[j] * arg2[i], i + j, arg3);
        }
    }
}
