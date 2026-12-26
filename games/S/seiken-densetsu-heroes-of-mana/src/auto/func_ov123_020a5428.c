/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern s32 data_ov123_020de4b8;
extern s32 data_ov123_020de4a8;
extern s32 func_ov123_02064404(s32, s32, s32);
extern s32 func_ov123_02063dfc(void);
extern s32 func_ov123_02064548(s32, void *);
extern void func_ov123_020a54ac(void);

s32 func_ov123_020a5428(void) {
    switch (data_ov123_020de4b8) {
        case 5:
            if (func_ov123_02064404(0, 0, 0) == 3) {
                goto ok;
            }
            return 0;
        case 7:
            if (func_ov123_02063dfc() == 3) {
                goto ok;
            }
            return 0;
        case 1:
            if (func_ov123_02064548(data_ov123_020de4a8, func_ov123_020a54ac) == 3) {
                goto ok;
            }
            return 0;
        case 0:
        case 2:
        case 3:
        case 4:
        case 6:
        case 8:
        default:
            return 0;
    }
ok:
    return 1;
}
