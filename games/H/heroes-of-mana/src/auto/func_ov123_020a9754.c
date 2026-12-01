/* compiler: 1.2/base -thumb */
#include "m2c.h"

extern s32 data_ov123_020e2ff8;
extern s32 data_ov123_020e2fe8;
extern s32 func_ov123_02068504(s32, s32, s32);
extern s32 func_ov123_02067efc(void);
extern s32 func_ov123_02068648(s32, void *);
extern void func_ov123_020a97d8(void);

s32 func_ov123_020a9754(void) {
    switch (data_ov123_020e2ff8) {
        case 5:
            if (func_ov123_02068504(0, 0, 0) == 3) {
                goto ok;
            }
            return 0;
        case 7:
            if (func_ov123_02067efc() == 3) {
                goto ok;
            }
            return 0;
        case 1:
            if (func_ov123_02068648(data_ov123_020e2fe8, func_ov123_020a97d8) == 3) {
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
