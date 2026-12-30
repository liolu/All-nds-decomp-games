/* compiler: 1.2/sp3 */
/* near: 2 diffs (tst vs ands) with profile "2.0/sp1p5" */
#include "m2c.h"
typedef struct F {
    u32 lo : 4;
    u32 hi : 28;
} F;
extern u8 data_ov123_020dfa8c;
extern F data_ov123_020dfa98;
s32 WifiSetupApp_SetParams(s32 a, u32 b) {
    data_ov123_020dfa8c           = (u8) a;
    *(u32 *) &data_ov123_020dfa98 = b;
    if (a < 0 || a > 5) {
        return 0;
    }
    if (data_ov123_020dfa98.lo > 1) {
        return 0;
    }
    if (a != 0 && data_ov123_020dfa98.hi & 1) {
        return 0;
    }
    if (a == 0 && (data_ov123_020dfa98.hi & 1) == 0) {
        return 0;
    }
    return 1;
}
