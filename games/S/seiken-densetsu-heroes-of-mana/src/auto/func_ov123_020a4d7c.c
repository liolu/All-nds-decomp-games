/* compiler: 1.2/base -thumb -flag no-opt_loop_invariants */
#include "m2c.h"

extern s32 data_ov123_020de338;
extern s32 data_ov123_020de34c;
extern s32 data_ov123_020de334;
extern s32 data_ov123_020de32c;

s32 func_ov123_020a51dc(void);
void func_0200ec4c(s32, s32, s32);
s32 func_02010560(void);
void func_02010574(s32);

s32 func_ov123_020a4d7c(void) {
    s32 r4;
    s32 r5;
    s32 local;
    s32 e;

    r4 = 1;
    r5 = ~0;
    if (data_ov123_020de338 == 0) {
        return r5;
    }
    if (func_ov123_020a51dc() == 0) {
        return -1;
    }
    do {
        func_0200ec4c((s32) &data_ov123_020de34c, (s32) &local, 1);
        switch (local) {
            case 4:
            case 5:
                break;
            case 20:
                r4 = 0;
                r5 = r4;
                ((void (*)(s32)) data_ov123_020de338)(data_ov123_020de334);
                break;
            case 0:
            case 1:
            case 2:
            case 3:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            default:
                r4 = 0;
                break;
        }
    } while (r4 != 0);
    e                   = func_02010560();
    data_ov123_020de32c = 0;
    data_ov123_020de338 = 0;
    func_02010574(e);
    return r5;
}
