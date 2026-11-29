#include "m2c.h"
extern void func_ov123_020ae060(s32 *o, s32 k);
extern void func_ov123_020bfea0(void *o);
extern void func_ov123_020bf900(void *o);
void func_ov123_020aa204(void *o) {
    s32 v[2];
    func_ov123_020ae060(v, 0);
    if (v[0] == 1) {
        func_ov123_020bfea0(o);
    } else if (v[0] == 2) {
        func_ov123_020bf900(o);
    }
}
