#include "m2c.h"
extern void func_ov123_02090840(void *, s32);
extern s32 func_ov123_0209089c(void);
extern s32 func_ov123_020908b4(void *);
void func_ov123_020907e8(void *a) {
    if (func_ov123_0209089c() == 3) {
        s32 t = func_ov123_020908b4(a) | 4;
        func_ov123_02090840(a, t);
    }
}
