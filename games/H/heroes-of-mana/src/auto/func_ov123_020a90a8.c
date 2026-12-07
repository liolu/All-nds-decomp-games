/* compiler: 1.2/base -thumb -flag no-opt_loop_invariants */
#include "m2c.h"

extern s32 data_ov123_020e2e78;
extern s32 data_ov123_020e2e8c;
extern s32 data_ov123_020e2e74;
extern s32 data_ov123_020e2e6c;

s32 func_ov123_020a9508(void);
void func_0200e3ec(s32, s32, s32);
s32 func_0200fa98(void);
void func_0200faac(s32);

s32 func_ov123_020a90a8(void) {
    s32 r4;
    s32 r5;
    s32 local;
    s32 e;

    r4 = 1;
    r5 = ~0;
    if (data_ov123_020e2e78 == 0) {
        return r5;
    }
    if (func_ov123_020a9508() == 0) {
        return -1;
    }
    do {
        func_0200e3ec((s32) &data_ov123_020e2e8c, (s32) &local, 1);
        switch (local) {
            case 4:
            case 5:
                break;
            case 20:
                r4 = 0;
                r5 = r4;
                ((void (*)(s32)) data_ov123_020e2e78)(data_ov123_020e2e74);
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
    e                   = func_0200fa98();
    data_ov123_020e2e6c = 0;
    data_ov123_020e2e78 = 0;
    func_0200faac(e);
    return r5;
}
