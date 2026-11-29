/* compiler: 1.2/sp3 */
/* near start: 11 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct {
    u8 pad[4];
    u16 state;
    u16 flag;
} St;

extern St *data_ov123_020dcc04;
extern s32 func_ov123_0208d4bc(void);
extern void func_ov123_02095314(s32, s32);

s32 func_ov123_02095754(void) {
    s32 r;
    u16 v;
    if (data_ov123_020dcc04 == 0) {
        return 0;
    }
    v = data_ov123_020dcc04->state;
    if (v == 1) {
        return v;
    }
    r = func_ov123_0208d4bc();
    if (r == 5) {
        v                          = 4;
        data_ov123_020dcc04->state = v;
        data_ov123_020dcc04->flag  = 1;
        return v;
    }
    if (r < 0) {
        if (r >= -10) {
            func_ov123_02095314(9, r - 0x2bc);
            v                          = 8;
            data_ov123_020dcc04->state = v;
        } else {
            func_ov123_02095314(5, r);
            v                          = 7;
            data_ov123_020dcc04->state = v;
        }
        return v;
    }
    return 2;
}
