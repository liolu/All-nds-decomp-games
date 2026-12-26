#include "m2c.h"
extern void func_ov122_0205ce60(s32 a, u32 b);
extern s32 func_ov123_020d3340(void);
extern void func_ov122_0205db14(s32 a);
extern s32 func_ov122_02055af0(void);
extern void func_ov122_0205fbbc(void);
s32 func_ov122_0205db8c(void) {
    func_ov122_0205ce60(0x2000000, 0x80000000);
    for (;;) {
        if (func_ov123_020d3340() == 0) {
            func_ov122_0205db14(3);
            return 1;
        }
        switch (func_ov122_02055af0()) {
            case 6:
                func_ov122_0205fbbc();
                return 1;
            case 7:
                return 0;
        }
    }
}
