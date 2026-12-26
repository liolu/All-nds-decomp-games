#include "m2c.h"
u32 func_ov123_020ce874(void);
s32 func_ov123_020ce88c(void);
void func_ov123_020ce8a4(void);
void func_ov123_020ce7dc(void);
void func_ov122_02059998(s32, s32);
void func_ov122_02059a38(s32 a) {
    u32 k = func_ov123_020ce874();
    s32 n = -func_ov123_020ce88c();
    switch (k) {
        case 0:
            return;
        case 1:
            func_ov123_020ce8a4();
            return;
        case 3:
            func_ov123_020ce7dc();
            func_ov122_02059998(n, a);
            return;
        case 2:
        case 4:
        default:
            func_ov123_020ce7dc();
            func_ov122_02059998(n, a);
            func_ov122_02059998(n, 1);
            return;
    }
}
