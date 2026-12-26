#include "m2c.h"
u32 func_ov123_020d2fb0(void);
s32 func_ov123_020d2fc8(void);
void func_ov123_020d2fe0(void);
void func_ov123_020d2f18(void);
void func_ov122_0205da74(s32, s32);
void func_ov122_0205db14(s32 a) {
    u32 k = func_ov123_020d2fb0();
    s32 n = -func_ov123_020d2fc8();
    switch (k) {
        case 0:
            return;
        case 1:
            func_ov123_020d2fe0();
            return;
        case 3:
            func_ov123_020d2f18();
            func_ov122_0205da74(n, a);
            return;
        case 2:
        case 4:
        default:
            func_ov123_020d2f18();
            func_ov122_0205da74(n, a);
            func_ov122_0205da74(n, 1);
            return;
    }
}
