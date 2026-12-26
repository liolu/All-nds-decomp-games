/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

void *_s32_div_f(s32, s32);
s32 func_ov123_020a4994(void *);
void func_ov123_020a4980(void *);
void func_ov123_020a2718(s32, void *, s32, s32, s32);
void func_ov123_020a26ec(void *, void *, s32);
void func_ov123_020a26b0(void *, s32, void *);

s32 func_ov123_020a2764(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *r6;
    void *t;
    s32 i;

    r6 = (void *) func_ov123_020a4994(_s32_div_f(arg1, 2));
    if (r6 == 0) {
        return ~0;
    }
    t = (void *) func_ov123_020a4994((void *) arg1);
    if (t == 0) {
        func_ov123_020a4980(r6);
        return ~0;
    }
    i = 0;
    do {
        func_ov123_020a2718(i, r6, arg1, arg2, arg3);
        func_ov123_020a26ec(r6, arg0, arg1);
        func_ov123_020a26b0(arg0, arg1, t);
        i++;
    } while (i < 2);
    func_ov123_020a4980(r6);
    func_ov123_020a4980(t);
    return 0;
}
