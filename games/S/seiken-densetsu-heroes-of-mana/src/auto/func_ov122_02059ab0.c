#include "m2c.h"
extern void func_ov122_02058d84(s32 a, u32 b);
extern s32 func_ov123_020cec04(void);
extern void func_ov122_02059a38(s32 a);
extern s32 func_ov122_02051a10(void);
extern void func_ov122_0205bad4(void);
s32 func_ov122_02059ab0(void) {
    func_ov122_02058d84(0x2000000, 0x80000000);
    for (;;) {
        if (func_ov123_020cec04() == 0) {
            func_ov122_02059a38(3);
            return 1;
        }
        switch (func_ov122_02051a10()) {
            case 6:
                func_ov122_0205bad4();
                return 1;
            case 7:
                return 0;
        }
    }
}
